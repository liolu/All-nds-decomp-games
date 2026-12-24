/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u8 vu8;   /* volatile: hardware registers */
typedef volatile u32 vu32; /* volatile: hardware registers */

typedef struct {
    u16 free;
    u16 banks[9];
} VramState;

void func_020018c8(u16 banks);
extern VramState data_020a9cc4;

/* Gives VRAM banks to one use and turns the LCDC mapping of the others on. */
void func_02001c10(int banks) {
    data_020a9cc4.free     = ~banks & (data_020a9cc4.free | data_020a9cc4.banks[1]);
    data_020a9cc4.banks[1] = banks;
    switch (banks) {
        case 0:
            break;
        case 3:
            *(vu8 *) 0x04000241 = 0x8A;
            /* fallthrough */
        case 1:
            *(vu8 *) 0x04000240 = 0x82;
            break;
        case 2:
            *(vu8 *) 0x04000241 = 0x82;
            break;
        case 0x70:
            *(vu8 *) 0x04000246 = 0x9A;
            /* fallthrough */
        case 0x30:
            *(vu8 *) 0x04000245 = 0x92;
            /* fallthrough */
        case 0x10:
            *(vu8 *) 0x04000244 = 0x82;
            break;
        case 0x50:
            *(vu8 *) 0x04000246 = 0x92;
            *(vu8 *) 0x04000244 = 0x82;
            break;
        case 0x60:
            *(vu8 *) 0x04000246 = 0x8A;
            /* fallthrough */
        case 0x20:
            *(vu8 *) 0x04000245 = 0x82;
            break;
        case 0x40:
            *(vu8 *) 0x04000246 = 0x82;
            break;
    }
    func_020018c8(data_020a9cc4.free);
}
