/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
s32 func_020011f8(s32);                             /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_0200fca8();                            /* extern */
M2C_UNK func_02070b8c(M2C_UNK);                     /* extern */
M2C_UNK func_02070c00();                            /* extern */
M2C_UNK func_02070cf0();                            /* extern */
M2C_UNK func_02071140();                            /* extern */
M2C_UNK func_02071400(s32);                         /* extern */
s32 func_020717a8();                                /* extern */
M2C_UNK func_020717fc(M2C_UNK);                     /* extern */
M2C_UNK func_0207199c();                            /* extern */
s32 func_02071c94();                                /* extern */
M2C_UNK func_02072be8();                            /* extern */
M2C_UNK func_0209f90c();                            /* extern */
M2C_UNK func_020a4de4(M2C_UNK, u16);                /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_02070c90;

s32 func_020714b4(void) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r10;
    u16 temp_r1;
    u8 temp_r0;

    sp0 = 0;
    func_02070c00();
    VBlankIntrWait();
    func_020a8a28(1, &func_02070c90);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020a4de4(1, temp_r1);
    sp8 = 0x800;
    sp4 = 0x400;
loop_1:
    func_02071140();
    func_0200fca8();
    temp_r10 = func_02071c94();
    func_02072be8();
    if (temp_r10 & 0x80) {
        temp_r0 = temp_r10 - 0x80;
        if (temp_r0 != 0) {
            if (temp_r0 == 1) {
                sp0 = 1;
                func_02070b8c(2);
            } else {
                func_020717fc(0);
                goto block_8;
            }
        } else {
            goto block_8;
        }
    } else {
        if (temp_r10 == 1) {
            func_02070b8c(0);
        }
    block_8:
        if (func_02001230(2) != 0) {
            if (func_020717a8() == 0) {
                sp0 = 2;
                func_02070b8c(1);
            } else {
                func_020717fc(0);
                goto block_12;
            }
        } else {
        block_12:
            if (func_02001230(1) != 0) {
                func_020717a8();
                sp0 = 1;
                func_02070b8c(2);
            } else if ((func_020011f8(0x200) == 0) || (func_020011f8(0x100) == 0) || (func_020011f8(4) == 0) ||
                       (func_020011f8(8) == 0) || (func_020011f8(1) != 0) || (func_020011f8(2) != 0) ||
                       (func_020011f8(sp4) != 0) || (func_020011f8(sp8) != 0)) {
                func_02070cf0();
                func_0207199c();
                func_0209f90c();
                *(s32 *) 0x04000540 = 0;
                VBlankIntrWait();
                goto loop_1;
            }
        }
    }
    func_02071400(sp0);
    return sp0;
}
