#!/usr/bin/env bash
# Open a run's final GDS in KLayout, PE macro contents included.
# Usage: asic/view_gds.sh <tag>
cd "$(dirname "$0")"
tag="$1"
if [ -z "$tag" ]; then echo "usage: asic/view_gds.sh <tag>"; exit 1; fi

gds=$(ls runs/$tag/final/gds/*.gds 2>/dev/null | head -1)
if [ -z "$gds" ]; then echo "no final GDS in runs/$tag (did the run finish?)"; exit 1; fi

lyp=$(ls ~/.ciel/ciel/sky130/versions/*/sky130A/libs.tech/klayout/tech/sky130A.lyp 2>/dev/null | head -1)

nix-shell ~/librelane/shell.nix --run "klayout -ne ${lyp:+-l $lyp} $gds"