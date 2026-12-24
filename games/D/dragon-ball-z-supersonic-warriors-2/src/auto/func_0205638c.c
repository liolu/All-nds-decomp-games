/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_020030a0(M2C_UNK);                     /* extern */
M2C_UNK func_02006ca4();                            /* extern */
M2C_UNK func_02006d98();                            /* extern */
M2C_UNK func_020078f4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200794c();                            /* extern */
M2C_UNK func_02007b0c();                            /* extern */
s32 func_02007b54();                                /* extern */
M2C_UNK func_02008748();                            /* extern */
M2C_UNK func_020088a0();                            /* extern */
M2C_UNK func_02008d7c();                            /* extern */
M2C_UNK func_02009188();                            /* extern */
M2C_UNK func_02009f44();                            /* extern */
M2C_UNK func_0200f1ec(M2C_UNK);                     /* extern */
s32 func_020a4c48(M2C_UNK);                         /* extern */
M2C_UNK func_020a4de4(M2C_UNK, u16);                /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020aef04(M2C_UNK);                         /* extern */
extern u8 data_020d61ec;
extern s32 data_020d61f8;
extern s32 data_020d61fc;
extern M2C_UNK func_02055dec;

void func_0205638c(void) {
    u16 temp_r1;

    if (data_020d61ec != 0) {
        return;
    }
    data_020d61fc = func_020a4c48(0);
    data_020d61f8 = func_020aef04(3);
    func_020088a0();
    func_02008d7c();
    func_0200f1ec(0x100);
    func_02009f44();
    func_020030a0(0);
    func_02009188();
    func_02008748();
    func_02007b54();
    func_0200794c();
    func_020078f4(func_02007b54(), 0);
    func_02007b54();
    func_02007b0c();
    func_020a8a28(1, &func_02055dec);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020a4de4(1, temp_r1);
    func_02006d98();
    func_02006ca4();
    data_020d61ec = 0xFF;
}
