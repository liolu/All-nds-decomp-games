/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj();     /* extern */
M2C_UNK func_020030a0();                     /* extern */
M2C_UNK func_0200540c();                         /* extern */
M2C_UNK func_02006ca4();                            /* extern */
M2C_UNK func_02006d98();                            /* extern */
M2C_UNK func_020078f4();                /* extern */
M2C_UNK func_0200794c();                            /* extern */
M2C_UNK func_02007b0c();                            /* extern */
s32 func_02007b54();                                /* extern */
M2C_UNK func_02008748();                            /* extern */
M2C_UNK func_020088a0();                            /* extern */
M2C_UNK func_02008d7c();                            /* extern */
M2C_UNK func_02009188();                            /* extern */
M2C_UNK func_02009f44();                            /* extern */
M2C_UNK func_0200f1ec();                     /* extern */
M2C_UNK func_0200f80c(); /* extern */
M2C_UNK func_0209d25c();                            /* extern */
s32 func_020a4c48();                         /* extern */
M2C_UNK func_020a4de4();                /* extern */
M2C_UNK func_020a8a28();          /* extern */
s32 func_020aef04();                         /* extern */
extern M2C_UNK data_020d4ff0;
extern s32 data_020d93f0;
extern s32 data_020d93f4;
extern M2C_UNK func_0209d0b0;

void func_0209d5f0(void) {
    u16 temp_r1;

    data_020d93f4       = func_020a4c48(0);
    data_020d93f0       = func_020aef04(3);
    *(u16 *) 0x04000304 = (*(u16 *) 0x04000304 & 0xFFFFFDF1) | 0x20E;
    func_020088a0();
    func_02008d7c();
    func_0200f1ec(0x40);
    func_02009f44();
    func_0200540c(0xD01);
    func_020030a0(0);
    func_02009188();
    func_02008748();
    func_0200f80c(&data_020d4ff0, 0xC0000, 0);
    func_02007b54();
    func_0200794c();
    func_020078f4(func_02007b54(), 0);
    func_02007b54();
    func_02007b0c();
    func_020a8a28(1, &func_0209d0b0);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020a4de4(1, temp_r1);
    func_02006d98();
    func_02006ca4();
    func_020a4de4(0);
    func_0209d25c();
    func_020a4de4(1);
}
