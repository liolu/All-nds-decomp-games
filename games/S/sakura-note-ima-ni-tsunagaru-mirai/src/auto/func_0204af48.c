/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_0202abf8();
s32 func_020565f4();
void func_02044ea8();
void func_0206fe00();
extern s32 data_021b19e0;
typedef struct { u8 p[0xE8]; s32 unkE8; u8 q[0xDC4]; s32 unkEB0; s32 unkEB4; } G;
extern G data_021c0648;
typedef struct { u8 p[0x1C]; s32 unk1C; } H;
extern H data_021c1518;
extern M2C_UNK data_021c2890;

s32 func_0204af48(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r4 = func_0202abf8(arg0, 1);
    temp_r0 = func_020565f4(&data_021c1518);
    if (temp_r0 != 0) {
        (*(s32 (**)(void *, s32)) ((u8 *) *(s32 *) temp_r0 + 0x29C))((void *) temp_r0, 0);
    }
    switch (temp_r5) {
    case 0:
        func_02044ea8(&data_021c0648);
    case 2:
        data_021b19e0 = 1;
        data_021c0648.unkE8 = 0;
        func_0206fe00(&data_021c2890, temp_r4);
        data_021c1518.unk1C &= ~2;
        break;
    case 1:
        data_021c0648.unkEB0 = 1;
        data_021c0648.unkEB4 = temp_r4;
        break;
    }
    return 1;
}
