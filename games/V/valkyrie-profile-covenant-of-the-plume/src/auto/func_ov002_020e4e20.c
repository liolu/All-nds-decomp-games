/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1C];
    s32 unk_1C;
    u8 unk_20[0x24 - 0x20];
    u16 unk_24;
} Self;

typedef struct {
    u8 unk_00[0x44];
    void *unk_44;
} Sub44;

typedef struct {
    u8 unk_000[0xA60];
    Sub44 *unk_A60;
} Glob;

extern Glob data_020bcc00;

void func_ov002_020e735c(void *p, s32 v);
void func_ov002_020e84dc(void *p);
s32 func_ov002_020e4e20(Self *arg0) {
    s32 r = 0;

    switch (arg0->unk_24) {
        case 0:
            func_ov002_020e735c(arg0, 2);
            arg0->unk_24 = 1;
            break;
        case 1:
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1900;
            *(volatile u16 *) 0x0400000E = *(volatile u16 *) 0x0400000E & ~0x3;
            *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~0x3) | 0x1;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~0x3) | 0x2;
            func_ov002_020e84dc(data_020bcc00.unk_A60->unk_44);
            arg0->unk_24 = 2;
            break;
        case 2:
            if (func_ov002_020e74c4(arg0) == 1) {
                arg0->unk_24 = 0x63;
            }
            break;
        case 0x63:
            arg0->unk_1C = 9;
            r            = 1;
            break;
    }
    return r;
}
