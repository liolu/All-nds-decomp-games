#include "m2c.h"

M2C_UNK func_0201bb34();                            /* extern */
s32 func_ov006_02185e04();                          /* extern */
M2C_UNK func_ov006_02187fe4();                /* extern */
M2C_UNK func_ov006_0218a9cc();                      /* extern */
M2C_UNK func_ov008_021cca4c();                /* extern */
extern void *data_ov006_02195068;

void func_ov006_02189e1c(void *arg0, void *arg1) {
    data_ov006_02195068 = arg0;
    func_ov006_02187fe4(arg0 + 0xB00);
    M2C_FIELD(data_ov006_02195068, s16 *, 0x648) = 0;
    M2C_FIELD(data_ov006_02195068, s16 *, 0x64A) = 0;
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov006_02195068, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_ov006_02195068, s32 *, 0xA9C) = 0;
    func_ov006_0218a9cc();
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_ov006_02195068, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_ov006_02195068, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_ov006_02195068, s8 *, 0xACC)  = 2;
    func_0201bb34();
    func_ov008_021cca4c(data_ov006_02195068 + 0x64C);
    func_0201bb34();
    M2C_FIELD(data_ov006_02195068, s32 *, 0xAA4) = func_ov006_02185e04();
}
