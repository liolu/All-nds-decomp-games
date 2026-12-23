/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_020934ac;
extern M2C_UNK data_020934c4;
extern M2C_UNK data_020934d4;
extern M2C_UNK data_020934e4;
extern M2C_UNK data_020934f4;
extern M2C_UNK data_02093504;
extern M2C_UNK data_02093518;
extern M2C_UNK data_0209352c;

void func_0203b64c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;

    temp_r5 = func_02012524(arg1, &data_020934ac);
    func_02011b48();
    func_02011d10(func_02011b80(), 0xE, temp_r5, 0x1460, 0x480);
    temp_r5_2 = func_02012524(arg1, &data_020934c4);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r5_2, 0x60, 0x20);
    temp_r5_3 = func_02012524(arg1, &data_020934d4);
    func_02011b48();
    func_02011d10(func_02011b80(), 0xE, temp_r5_3, 0x620, 0xE40);
    temp_r5_4 = func_02012524(arg1, &data_020934e4);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r5_4, 0x80, 0x20);
    temp_r5_5 = func_02012524(arg1, &data_020934f4);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r5_5, 0xA0, 0x20);
    temp_r5_6 = func_02012524(arg1, &data_02093504);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r5_6, 0xE0, 0x20);
    temp_r5_7 = func_02012524(arg1, &data_02093518);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r5_7, 0x100, 0x20);
    temp_r4 = func_02012524(arg1, &data_0209352c);
    func_02011b48();
    func_02011d10(func_02011b80(), 4, temp_r4, 0x120, 0x20);
}
