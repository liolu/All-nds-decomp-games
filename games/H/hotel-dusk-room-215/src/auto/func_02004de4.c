#include "m2c.h"

M2C_UNK func_0200a6a8();                   /* extern */
M2C_UNK func_020c97c0();   /* extern */
s32 func_020cb57c();                                /* extern */
s32 func_020cba28();                                /* extern */
extern M2C_UNK data_020fd6dc;
extern M2C_UNK data_020fdc60;

s32 func_02004de4(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(&data_020fd6dc, s8 *, 0x363) = 0;
    temp_r0_3                              = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_020cba28();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_020cb57c();
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(&data_020fd6dc, u8 *, 0x364) != 0) {
        return (s32) M2C_FIELD(&data_020fd6dc, u8 *, 0x364);
    }
    func_0200a6a8(&data_020fdc60);
    func_020c97c0(0xC, 0, 0);
    M2C_FIELD(&data_020fd6dc, s8 *, 0x363) = 1;
    return (s32) &data_020fd6dc;
}
