/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008864();                                /* extern */
M2C_UNK func_02013248();                    /* extern */
M2C_UNK func_02167104();                         /* extern */
M2C_UNK func_021673ac();                    /* extern */
M2C_UNK func_021673b4();                         /* extern */
M2C_UNK func_02167478();                         /* extern */
M2C_UNK func_02167518();                         /* extern */
M2C_UNK func_02167584();                         /* extern */
M2C_UNK func_02167694();                         /* extern */
M2C_UNK func_021677e4();                         /* extern */
M2C_UNK func_02167844();                         /* extern */
M2C_UNK func_0216788c();                         /* extern */
M2C_UNK func_021678dc();                         /* extern */
M2C_UNK func_02167acc();                            /* extern */
M2C_UNK func_02167adc();                            /* extern */
M2C_UNK func_02167aec();                            /* extern */
M2C_UNK func_02167b0c();                            /* extern */
M2C_UNK func_02167b2c();                            /* extern */
M2C_UNK func_02167b3c();                            /* extern */
M2C_UNK func_02167b4c();                            /* extern */
M2C_UNK func_02167b5c();                            /* extern */
M2C_UNK func_02167b6c();                            /* extern */
M2C_UNK func_02167b8c();                            /* extern */
M2C_UNK func_02167c38();                            /* extern */
M2C_UNK func_02167c68();                            /* extern */
extern M2C_UNK data_021a56b0;

void func_02008888(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(&data_021a56b0, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&data_021a56b0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&data_021a56b0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&data_021a56b0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&data_021a56b0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&data_021a56b0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&data_021a56b0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&data_021a56b0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&data_021a56b0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&data_021a56b0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(&data_021a56b0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
    func_02167acc();
    func_02167adc();
    func_02167aec();
    func_02167b0c();
    func_02167b4c();
    func_02167b5c();
    func_02167b6c();
    func_02167b8c();
    func_02167b2c();
    func_02167b3c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_021673ac(temp_r0, M2C_FIELD(arg0, s32 *, 0));
    } else {
        func_02167104(M2C_FIELD(arg0, s32 *, 0));
    }
    func_021673b4(M2C_FIELD(arg0, s32 *, 8));
    func_02167478(M2C_FIELD(arg0, s32 *, 0xC));
    func_02167518(M2C_FIELD(arg0, s32 *, 0x10));
    func_021677e4(M2C_FIELD(arg0, s32 *, 0x14));
    func_02167844(M2C_FIELD(arg0, s32 *, 0x18));
    func_0216788c(M2C_FIELD(arg0, s32 *, 0x1C));
    func_021678dc(M2C_FIELD(arg0, s32 *, 0x20));
    func_02167584(M2C_FIELD(arg0, s32 *, 0x24));
    func_02167694(M2C_FIELD(arg0, s32 *, 0x28));
    func_02167c38();
    func_02013248(func_02008864(), 0);
    func_02167c68();
    func_02013248(func_02008864(), 1);
}
