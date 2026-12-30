/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
u8 **SearchObjPalSub(u8 **link, s32 paletteNo, u32 screen) {
    u8 *node = *link;
    if (node == 0) {
        return 0;
    }
    if (*(u16 *) node == paletteNo && GET_BITS(*(u16 *) (node + 2), 14, 2) == screen) {
        return link;
    }
    return SearchObjPalSub((u8 **) (node + 0xc), paletteNo, screen);
}
