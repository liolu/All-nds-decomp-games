/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02001014(M2C_UNK);                     /* extern */
M2C_UNK func_02002928(M2C_UNK);                     /* extern */
M2C_UNK func_02003084();                            /* extern */
M2C_UNK func_02004528();                            /* extern */
M2C_UNK func_02004ffc();                            /* extern */
M2C_UNK func_02006c44();                            /* extern */
M2C_UNK func_02006d38();                            /* extern */
M2C_UNK func_02008710();                            /* extern */
M2C_UNK func_02008854();                            /* extern */
M2C_UNK func_02008ce0();                            /* extern */
M2C_UNK func_02009174();                            /* extern */
M2C_UNK func_02009e70();                            /* extern */
M2C_UNK func_0200a14c();                            /* extern */
M2C_UNK func_0200f14c();                            /* extern */
s32 func_02058d94();                                /* extern */
s32 func_02058db4();                                /* extern */
s32 func_02058dd4();                                /* extern */
s32 func_02058df4();                                /* extern */
M2C_UNK func_02058eac();                            /* extern */
M2C_UNK func_02058ee0(M2C_UNK);                     /* extern */
M2C_UNK func_020a4c48(s32);                         /* extern */
M2C_UNK func_020a4de4(M2C_UNK, u16);                /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020aef04(s32);                         /* extern */
extern u8 data_020d6208;
extern s32 data_020d6218;
extern s32 data_020d621c;
extern M2C_UNK func_02058190;

void func_02058f24(void) {
    u16 temp_r1;

    if (data_020d6208 != 0xFF) {
        return;
    }
    if (func_02058d94() == 0) {
        func_02004528();
    }
    func_02006d38();
    func_02006c44();
    func_020a8a28(1, &func_02058190);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020a4de4(1, temp_r1);
    func_0200a14c();
    _ZN3App9resetVramEv();
    func_02008710();
    func_02009174();
    func_02003084();
    func_02004ffc();
    func_02009e70();
    func_0200f14c();
    func_02008ce0();
    func_02008854();
    func_020a4c48(data_020d621c);
    func_020aef04(data_020d6218);
    if (func_02058d94() != 0) {
        func_02001014(0x13);
        func_02002928(0xA);
        func_02058ee0(1);
    } else {
        if (func_02058dd4() != 0) {
            func_02001014(6);
        } else if (func_02058db4() != 0) {
            func_02001014(0x10);
        } else if (func_02058df4() != 0) {
            func_02001014(0xC);
        }
        func_02058eac();
    }
    data_020d6208 = 0;
}
