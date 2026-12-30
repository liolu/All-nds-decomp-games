#include "m2c.h"

/* offset of a Shift-JIS character in the font (18 bytes per glyph) */
s32 func_0208b044(void *self, s32 lead, s32 trail) {
    s32 index;

    if (lead >= 0xE0) {
        index = (lead - 0xC1) * 0xBC;
    } else if (lead >= 0x88) {
        index = (lead - 0x85) * 0xBC;
    } else {
        index = (lead - 0x81) * 0xBC;
    }
    if (trail >= 0x80) {
        index += trail - 0x41;
    } else {
        index += trail - 0x40;
    }
    index *= 0x12;
    if (index >= 0xFEBE) {
        index = 0;
    }
    return index;
}
