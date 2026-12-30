#include "m2c.h"

M2C_UNK func_0200a6c4();                   /* extern */
M2C_UNK func_020c9aac();   /* extern */
s32 func_020cb868();                                /* extern */
s32 func_020cbd14();                                /* extern */
extern M2C_UNK data_020fdbe0;
extern M2C_UNK data_020fe160;

s32 func_02004de0(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(&data_020fdbe0, s8 *, 0x35f) = 0;
    temp_r0_3                              = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_020cbd14();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_020cb868();
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(&data_020fdbe0, u8 *, 0x360) != 0) {
        return (s32) M2C_FIELD(&data_020fdbe0, u8 *, 0x360);
    }
    func_0200a6c4(&data_020fe160);
    func_020c9aac(0xC, 0, 0);
    M2C_FIELD(&data_020fdbe0, s8 *, 0x35f) = 1;
    return (s32) &data_020fdbe0;
}
