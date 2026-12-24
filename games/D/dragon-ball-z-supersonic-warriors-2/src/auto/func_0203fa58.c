/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02006890(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02008f98();                                /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0203f4c8();                            /* extern */
M2C_UNK func_0203f524(M2C_UNK);                     /* extern */
M2C_UNK func_02043d5c();                            /* extern */
s32 func_02043ef0(s32);                             /* extern */
M2C_UNK func_02043f9c();                            /* extern */
M2C_UNK func_02044100();                            /* extern */
M2C_UNK func_02044320();                            /* extern */
M2C_UNK func_02044544();                            /* extern */
M2C_UNK func_02044768();                            /* extern */
M2C_UNK func_020449a0();                            /* extern */
M2C_UNK func_0204568c();                            /* extern */
M2C_UNK func_02045808();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */

s32 func_0203fa58(void) {
    s32 temp_r0;

    temp_r0 = func_02008f98() & 1;
    if (temp_r0 != 0) {
        if (func_02043ef0(temp_r0) != 0) {
            func_02043d5c();
            func_0200f684(0, 2);
            return 0;
        }
        func_02043f9c();
        goto block_4;
    }
block_4:
    if ((func_02001230(8) != 0) &&
        ((func_020011f8(0x200) == 0) || (func_020011f8(0x100) == 0) || (func_020011f8(4) == 0) || (func_020011f8(8) == 0) ||
         (func_020011f8(1) != 0) || (func_020011f8(2) != 0) || (func_020011f8(0x400) != 0) || (func_020011f8(0x800) != 0))) {
        func_020449a0();
        func_02006890(0x96, -8);
        func_020a4c94(0x0400106C, -8);
        func_0200f684(0, 0xF);
        func_02045808();
        func_0204568c();
        func_0203f524(0xF);
        return 1;
    }
    if (func_02001230(1) != 0) {
        func_02043d5c();
        func_0200f684(0, 2);
        return 0;
    }
    if (func_02001230(2) != 0) {
        func_0200f684(0, 4);
        func_0203f4c8();
        return 0;
    }
    if ((func_02001230(0x20) != 0) || (func_020011dc(0x20) != 0)) {
        func_0200f684(0, 8);
        func_02044768();
    }
    if ((func_02001230(0x10) != 0) || (func_020011dc(0x10) != 0)) {
        func_0200f684(0, 8);
        func_02044544();
    }
    if ((func_02001230(0x40) != 0) || (func_020011dc(0x40) != 0)) {
        func_0200f684(0, 8);
        func_02044320();
    }
    if ((func_02001230(0x80) != 0) || (func_020011dc(0x80) != 0)) {
        func_0200f684(0, 8);
        func_02044100();
    }
    return 1;
}
