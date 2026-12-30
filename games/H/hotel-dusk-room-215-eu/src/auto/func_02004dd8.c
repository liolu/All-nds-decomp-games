#include "m2c.h"

M2C_UNK func_0200a770();                   /* extern */
M2C_UNK func_020cb968();   /* extern */
s32 func_020cd724();                                /* extern */
s32 func_020cdbd0();                                /* extern */
extern M2C_UNK data_02100bbc;
extern M2C_UNK data_02101140;

s32 func_02004dd8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(&data_02100bbc, s8 *, 0x363) = 0;
    temp_r0_3                              = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    temp_r0_2 = func_020cdbd0();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_020cd724();
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (M2C_FIELD(&data_02100bbc, u8 *, 0x364) != 0) {
        return (s32) M2C_FIELD(&data_02100bbc, u8 *, 0x364);
    }
    func_0200a770(&data_02101140);
    func_020cb968(0xC, 0, 0);
    M2C_FIELD(&data_02100bbc, s8 *, 0x363) = 1;
    return (s32) &data_02100bbc;
}
