/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ReadAnaFileOfsSize(s32, void *, s32);

typedef struct {
    u8 pad[4];
    s32 base;
    u8 pad2[4];
    s32 *offsets;
} PatternFile;

void SetUnitsGraYofs(Unit *unit) {
    s16 header[16];
    PatternFile *pattern = (PatternFile *) unit->pattern;
    ReadAnaFileOfsSize(pattern->base + (pattern->offsets[1] & 0xFFFFFF), header, 12);
    unit->gaugeOffset = header[5];
}
