/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020561a8();                            /* extern */
M2C_UNK func_020561bc();                            /* extern */
M2C_UNK func_020561d0();                            /* extern */
M2C_UNK func_02056afc();                            /* extern */
M2C_UNK func_02056bdc();                            /* extern */
s32 func_02056cbc();                                /* extern */
s32 func_02056cec(s32);                             /* extern */
s32 func_02056d1c();                                /* extern */
M2C_UNK func_02056d54(M2C_UNK);                     /* extern */

s32 func_02056468(void) {
    s32 temp_r0;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_02056cec(temp_r0) != 0) {
            if (func_02056d1c() == 0) {
                func_020561bc();
                func_0200f684(0, 2);
                return 0;
            }
            func_02056d54(0);
            func_0200f684(0, 8);
            goto block_5;
        }
    block_5:
        if (func_02056cbc() != 0) {
            if (func_02056d1c() == 1) {
                func_020561a8();
                func_0200f684(0, 2);
                return 0;
            }
            func_02056d54(1);
            func_0200f684(0, 8);
            goto block_9;
        }
        goto block_9;
    }
block_9:
    if (func_02001230(1) != 0) {
        if (func_02056d1c() == 0) {
            func_020561bc();
        } else if (func_02056d1c() == 1) {
            func_020561a8();
        }
        func_0200f684(0, 2);
        return 0;
    }
    if (func_02001230(2) != 0) {
        func_020561d0();
        func_0200f684(0, 4);
        return 0;
    }
    if (func_02001230(0x40) != 0) {
        func_02056bdc();
        func_0200f684(0, 8);
    }
    if (func_02001230(0x80) != 0) {
        func_02056afc();
        func_0200f684(0, 8);
    }
    if (func_020011dc(0x40) != 0) {
        func_02056bdc();
        func_0200f684(0, 8);
    }
    if (func_020011dc(0x80) != 0) {
        func_02056afc();
        func_0200f684(0, 8);
    }
    return 1;
}
