/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK _ZN13FieldImageMap7cleanupEv(M2C_UNK *);    /* extern */
M2C_UNK func_020030a0(M2C_UNK);                     /* extern */
M2C_UNK func_0200540c(s32);                         /* extern */
M2C_UNK func_02006ca4();                            /* extern */
M2C_UNK func_02006d98();                            /* extern */
M2C_UNK func_02007b0c();                            /* extern */
M2C_UNK func_02007b54();                            /* extern */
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
extern u8 data_020d6208;
extern s32 data_020d6218;
extern s32 data_020d621c;
extern M2C_UNK func_020581ac;
extern M2C_UNK func_02058f24;

void func_02059060(void) {
    u16 temp_r1;

    if (data_020d6208 != 0) {
        return;
    }
    data_020d621c = func_020a4c48(0);
    data_020d6218 = func_020aef04(3);
    func_020088a0();
    func_02008d7c();
    func_0200f1ec(0x100);
    func_02009f44();
    func_0200540c(0xD01);
    func_020030a0(0);
    func_02009188();
    func_02008748();
    func_02007b54();
    func_02007b0c();
    func_020a8a28(1, &func_020581ac);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020a4de4(1, temp_r1);
    func_02006d98();
    func_02006ca4();
    _ZN13FieldImageMap7cleanupEv(&func_02058f24);
    data_020d6208 = 0xFF;
}
