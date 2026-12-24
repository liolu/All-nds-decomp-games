/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02006890(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02058e84();                            /* extern */
M2C_UNK func_02058ee0(M2C_UNK);                     /* extern */
s32 func_0205be2c(s32);                             /* extern */
M2C_UNK func_0205bee0();                            /* extern */
M2C_UNK func_0205bf98();                            /* extern */
M2C_UNK func_0205c134();                            /* extern */
M2C_UNK func_0205c384();                            /* extern */
M2C_UNK func_0205c5d4();                            /* extern */
M2C_UNK func_0205c824();                            /* extern */
M2C_UNK func_0205d428();                            /* extern */
M2C_UNK func_0205ee74();                            /* extern */
M2C_UNK func_0205eff0();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

s32 func_020593dc(void) {
    s32 temp_r0;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_0205be2c(temp_r0) != 0) {
            func_0200f684(0, 2);
            func_0205bee0();
            return 0;
        }
        func_0205bf98();
        goto block_4;
    }
block_4:
    if ((func_02001230(8) != 0) &&
        ((func_020011f8(0x200) == 0) || (func_020011f8(0x100) == 0) || (func_020011f8(4) == 0) || (func_020011f8(8) == 0) ||
         (func_020011f8(1) != 0) || (func_020011f8(2) != 0) || (func_020011f8(0x400) != 0) || (func_020011f8(0x800) != 0))) {
        func_0205d428();
        func_02006890(0x96, -8);
        func_020a4c94(0x0400106C, -8);
        func_0200f684(0, 0xF);
        func_0205eff0();
        func_0205ee74();
        func_02058ee0(8);
        return 1;
    }
    if (func_02001230(1) != 0) {
        func_0200f684(0, 2);
        func_0205bee0();
        return 0;
    }
    if (func_02001230(2) != 0) {
        func_0200f684(0, 4);
        func_02058e84();
        return 0;
    }
    if (func_02001230(0x20) != 0) {
        func_0200f684(0, 8);
        func_0205c824();
    }
    if (func_02001230(0x10) != 0) {
        func_0200f684(0, 8);
        func_0205c5d4();
    }
    if (func_02001230(0x40) != 0) {
        func_0200f684(0, 8);
        func_0205c384();
    }
    if (func_02001230(0x80) != 0) {
        func_0200f684(0, 8);
        func_0205c134();
    }
    if (func_020011dc(0x20) != 0) {
        func_0200f684(0, 8);
        func_0205c824();
    }
    if (func_020011dc(0x10) != 0) {
        func_0200f684(0, 8);
        func_0205c5d4();
    }
    if (func_020011dc(0x40) != 0) {
        func_0200f684(0, 8);
        func_0205c384();
    }
    if (func_020011dc(0x80) != 0) {
        func_0200f684(0, 8);
        func_0205c134();
    }
    return 1;
}
