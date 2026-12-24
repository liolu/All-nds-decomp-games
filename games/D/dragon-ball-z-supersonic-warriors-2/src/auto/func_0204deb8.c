/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02006890(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0204d15c();                            /* extern */
M2C_UNK func_0204d194(M2C_UNK);                     /* extern */
s32 func_02050110(s32);                             /* extern */
M2C_UNK func_020501c4();                            /* extern */
M2C_UNK func_02050254();                            /* extern */
M2C_UNK func_020503d0();                            /* extern */
M2C_UNK func_0205064c();                            /* extern */
M2C_UNK func_020508c4();                            /* extern */
M2C_UNK func_02050b48();                            /* extern */
M2C_UNK func_02051854();                            /* extern */
M2C_UNK func_02052e2c();                            /* extern */
M2C_UNK func_02052fa8();                            /* extern */
M2C_UNK func_02054f94();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

s32 func_0204deb8(void) {
    s32 temp_r0;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_02050110(temp_r0) != 0) {
            func_020501c4();
            func_0200f684(0, 2);
            return 0;
        }
        func_02050254();
        func_02054f94();
        goto block_4;
    }
block_4:
    if ((func_02001230(8) != 0) &&
        ((func_020011f8(0x200) == 0) || (func_020011f8(0x100) == 0) || (func_020011f8(4) == 0) || (func_020011f8(8) == 0) ||
         (func_020011f8(1) != 0) || (func_020011f8(2) != 0) || (func_020011f8(0x400) != 0) || (func_020011f8(0x800) != 0))) {
        func_02051854();
        func_02006890(0x96, -8);
        func_020a4c94(0x0400106C, -8);
        func_0200f684(0, 0xF);
        func_02052fa8();
        func_02052e2c();
        func_0204d194(0x10);
        return 1;
    }
    if (func_02001230(1) != 0) {
        func_020501c4();
        func_0200f684(0, 2);
        return 0;
    }
    if (func_02001230(2) != 0) {
        func_0200f684(0, 4);
        func_0204d15c();
        return 0;
    }
    if (func_02001230(0x20) != 0) {
        func_02050b48();
        func_02054f94();
    }
    if (func_02001230(0x10) != 0) {
        func_020508c4();
        func_02054f94();
    }
    if (func_02001230(0x40) != 0) {
        func_0205064c();
        func_02054f94();
    }
    if (func_02001230(0x80) != 0) {
        func_020503d0();
        func_02054f94();
    }
    if (func_020011dc(0x20) != 0) {
        func_02050b48();
        func_02054f94();
    }
    if (func_020011dc(0x10) != 0) {
        func_020508c4();
        func_02054f94();
    }
    if (func_020011dc(0x40) != 0) {
        func_0205064c();
        func_02054f94();
    }
    if (func_020011dc(0x80) != 0) {
        func_020503d0();
        func_02054f94();
    }
    return 1;
}
