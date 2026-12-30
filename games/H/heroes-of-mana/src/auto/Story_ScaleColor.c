#include "m2c.h"

u16 Story_ScaleColor(s32 color, s32 scale) {
    return (u16) (((s32) ((color & 0x1F) * scale) >> 5) + ((((color >> 5) & 0x1F) * scale) & ~0x1F) +
                  (((s32) (((color >> 0xA) & 0x1F) * scale) >> 5) << 0xA));
}
