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
void func_02001d60(int banks) {
    data_020a9cc4.free     = ~banks & (data_020a9cc4.free | data_020a9cc4.banks[6]);
    data_020a9cc4.banks[6] = banks;
    switch (banks) {
        case 0x10:
            *(vu32 *) 0x04000000 |= 0x40000000;
            *(vu8 *) 0x04000244 = 0x84;
            break;
        case 0x40:
            *(vu32 *) 0x04000000 |= 0x40000000;
            *(vu8 *) 0x04000246 = 0x8C;
            break;
        case 0x60:
            *(vu8 *) 0x04000246 = 0x8C;
            /* fallthrough */
        case 0x20:
            *(vu8 *) 0x04000245 = 0x84;
            *(vu32 *) 0x04000000 |= 0x40000000;
            break;
        case 0:
            *(vu32 *) 0x04000000 &= ~0x40000000;
            break;
    }
    func_020018c8(data_020a9cc4.free);
}
