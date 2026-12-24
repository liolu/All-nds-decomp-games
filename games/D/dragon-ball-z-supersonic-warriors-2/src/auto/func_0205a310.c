/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011dc(M2C_UNK);                         /* extern */
s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001214(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_02001420(M2C_UNK);                     /* extern */
M2C_UNK func_0200f684(M2C_UNK, M2C_UNK);            /* extern */
s32 func_02036060();                                /* extern */
s32 func_020370dc();                                /* extern */
M2C_UNK func_02037128();                            /* extern */
M2C_UNK func_02037160();                            /* extern */
M2C_UNK func_020371d0();                            /* extern */
M2C_UNK func_0203726c();                            /* extern */
M2C_UNK func_02037398();                            /* extern */
M2C_UNK func_02039bd0();                            /* extern */
M2C_UNK func_0203d778();                            /* extern */
M2C_UNK func_0203d790();                            /* extern */
M2C_UNK func_0203d810();                            /* extern */
s32 func_0203d890();                                /* extern */
s32 func_0203d8c0();                                /* extern */
M2C_UNK func_02058d80();                            /* extern */
M2C_UNK func_02058ee0(M2C_UNK);                     /* extern */
M2C_UNK func_0205f72c();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */
M2C_UNK func_020aaea0();                            /* extern */

s32 func_0205a310(void) {
    if (func_020370dc() == 0) {
        func_020aaea0();
    }
    if (func_0203d890() != 0) {
        func_0200f684(0, 4);
        func_02039bd0();
        func_0203d790();
        func_02037398();
        func_02058d80();
        return 0;
    }
    if (func_0203d8c0() != 0) {
        func_0200f684(0, 2);
        func_02039bd0();
        func_0203d810();
        func_02037128();
    }
    if ((func_02001230(8) != 0) &&
        ((func_020011f8(0x200) == 0) || (func_020011f8(0x100) == 0) || (func_020011f8(4) == 0) || (func_020011f8(8) == 0) ||
         (func_020011f8(1) != 0) || (func_020011f8(2) != 0) || (func_020011f8(0x400) != 0) || (func_020011f8(0x800) != 0))) {
        func_0205f72c();
        func_0200f684(0, 0xF);
        func_0203726c();
        func_0203d778();
        func_020a4c94(0x0400006C, -8);
        func_02001420(5);
        func_02058ee0(0xF);
    }
    if (func_020011dc(2) != 0) {
        func_02037160();
    }
    if (func_02001214(2) != 0) {
        func_020371d0();
    }
    if (func_02036060() != 3) {
        return 1;
    }
    func_02037398();
    return 0;
}
