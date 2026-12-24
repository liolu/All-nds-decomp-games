/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc();                         /* extern */
s32 func_02001230();                         /* extern */
M2C_UNK func_0200f684();            /* extern */
M2C_UNK func_0204d024();                     /* extern */
M2C_UNK func_0204d148();                            /* extern */
M2C_UNK func_020536f4();                            /* extern */
M2C_UNK func_02053884();                            /* extern */
s32 func_020539d0();                                /* extern */
s32 func_02053a00();                                /* extern */
s32 func_02053a30();                                /* extern */
s32 func_02053a60();                                /* extern */
s32 func_02053a90();                                /* extern */
s32 func_02053ac0();                                /* extern */
s32 func_02053af0();                                /* extern */
M2C_UNK func_02053b20();                     /* extern */

s32 func_0204d404(void) {
    if (func_02053ac0() != 0) {
        if (func_02053af0() == 0) {
            func_0204d024(0);
            func_0200f684(0, 2);
            return 0;
        }
        if (func_02053a30() != 0) {
            func_02053b20(0);
            func_0200f684(0, 8);
        } else {
            func_0200f684(0, 0xD);
        }
        goto block_6;
    }
block_6:
    if (func_02053a90() != 0) {
        if (func_02053af0() == 1) {
            func_0204d024(1);
            func_0200f684(0, 2);
            return 0;
        }
        if (func_02053a00() != 0) {
            func_02053b20(1);
            func_0200f684(0, 8);
        } else {
            func_0200f684(0, 0xD);
        }
        goto block_12;
    }
block_12:
    if (func_02053a60() != 0) {
        if (func_02053af0() == 2) {
            func_0204d024(2);
            func_0200f684(0, 2);
            return 0;
        }
        if (func_020539d0() != 0) {
            func_02053b20(2);
            func_0200f684(0, 8);
        } else {
            func_0200f684(0, 0xD);
        }
        goto block_18;
    }
block_18:
    if (func_02001230(1) != 0) {
        func_02053af0();
        func_0204d024();
        func_0200f684(0, 2);
        return 0;
    }
    if (func_02001230(2) != 0) {
        func_0204d148();
        func_0200f684(0, 4);
        return 0;
    }
    if (func_02001230(0x40) != 0) {
        func_02053884();
        func_0200f684(0, 8);
    }
    if (func_02001230(0x80) != 0) {
        func_020536f4();
        func_0200f684(0, 8);
    }
    if (func_020011dc(0x40) != 0) {
        func_02053884();
        func_0200f684(0, 8);
    }
    if (func_020011dc(0x80) != 0) {
        func_020536f4();
        func_0200f684(0, 8);
    }
    return 1;
}
