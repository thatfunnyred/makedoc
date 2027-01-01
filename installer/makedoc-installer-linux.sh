
#!/usr/bin/env bash

set -e

echo "=============================="
echo "      MAKEDOC INSTALLER"
echo "=============================="

# Find executable
BINARY=""

if [ -f "../build/makedoc" ]; then
    BINARY="../build/makedoc"
elif [ -f "../build/Release/makedoc" ]; then
    BINARY="../build/Release/makedoc"
else
    echo "Error: MAKEDOC executable not found!"
    echo "Build the project first using CMake."
    exit 1
fi

# Installation directory
INSTALL_DIR="$HOME/.local/bin"

mkdir -p "$INSTALL_DIR"

# Install executable
install -m 755 "$BINARY" "$INSTALL_DIR/makedoc"

# Configure PATH for Fish, Bash and Zsh
if ! echo "$PATH" | tr ':' '\n' | grep -Fxq "$INSTALL_DIR"; then

    echo "Adding MAKEDOC to PATH..."

    # Fish
    if command -v fish >/dev/null 2>&1; then
        mkdir -p "$HOME/.config/fish"
        fish -c "fish_add_path '$INSTALL_DIR'"
    fi

    # Bash
    if [ -f "$HOME/.bashrc" ]; then
        grep -qxF 'export PATH="$HOME/.local/bin:$PATH"' "$HOME/.bashrc" ||
            echo 'export PATH="$HOME/.local/bin:$PATH"' >> "$HOME/.bashrc"
    fi

    # Zsh
    if [ -f "$HOME/.zshrc" ]; then
        grep -qxF 'export PATH="$HOME/.local/bin:$PATH"' "$HOME/.zshrc" ||
            echo 'export PATH="$HOME/.local/bin:$PATH"' >> "$HOME/.zshrc"
    fi
fi

echo ""
echo "MAKEDOC installed successfully!"
echo "Executable: $INSTALL_DIR/makedoc"
echo ""
echo "Restart your terminal and run:"
echo "  makedoc --help"

