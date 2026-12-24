/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK _ZN3App9resetVramEv();                      /* extern */
M2C_UNK func_02001014(M2C_UNK);                     /* extern */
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
s32 func_0204d038();                                /* extern */
s32 func_0204d058();                                /* extern */
s32 func_0204d078();                                /* extern */
s32 func_0204d098();                                /* extern */
M2C_UNK func_0204d194(M2C_UNK);                     /* extern */
M2C_UNK func_020a4c48(s32);                         /* extern */
M2C_UNK func_020a4de4(M2C_UNK, u16);                /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020aef04(s32);                         /* extern */
extern u8 data_020d619c;
extern s32 data_020d61a4;
extern s32 data_020d61a8;
extern M2C_UNK func_0204c728;

void func_0204d1d8(void) {
    u16 temp_r1;

    if (data_020d619c != 0xFF) {
        return;
    }
    if (func_0204d038() == 0) {
        func_02004528();
    }
    func_02006d38();
    func_02006c44();
    func_020a8a28(1, &func_0204c728);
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
    func_020a4c48(data_020d61a4);
    func_020aef04(data_020d61a8);
    if (func_0204d038() != 0) {
        func_02001014(0);
        func_0204d194(1);
    } else {
        if (func_0204d098() != 0) {
            func_02001014(4);
        } else if (func_0204d078() != 0) {
            func_02001014(6);
        } else if (func_0204d058() != 0) {
            func_02001014(0x10);
        }
        func_0204d194(0);
    }
    data_020d619c = 0;
}
