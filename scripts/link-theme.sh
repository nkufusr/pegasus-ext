#!/usr/bin/env bash
set -euo pipefail
THEME_DIR="$HOME/.config/pegasus-frontend/themes/pegasus-ext-custom"
mkdir -p "$THEME_DIR"
cp -r apps/custom/theme/* "$THEME_DIR" 2>/dev/null || true
[ -f "$HOME/.config/pegasus-frontend/settings.txt" ] || touch "$HOME/.config/pegasus-frontend/settings.txt"
if ! grep -q "^general.theme:" "$HOME/.config/pegasus-frontend/settings.txt"; then
  echo "general.theme: themes/pegasus-ext-custom" >> "$HOME/.config/pegasus-frontend/settings.txt"
else
  sed -i "s#^general.theme:.*#general.theme: themes/pegasus-ext-custom#" "$HOME/.config/pegasus-frontend/settings.txt"
fi
echo "Linked theme to $THEME_DIR"
