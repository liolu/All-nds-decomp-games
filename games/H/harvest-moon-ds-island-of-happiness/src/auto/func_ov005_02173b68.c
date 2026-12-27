/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_020263bc();                                /* extern */
s16 func_020264fc();                                /* extern */
s32 func_02026b50();            /* extern */
M2C_UNK func_ov005_02173620();               /* extern */
extern M2C_UNK data_ov005_0218dac0;
extern M2C_UNK data_ov005_0218db20;
extern M2C_UNK data_ov005_0218db80;
extern M2C_UNK func_ov005_02173c30;

s32 func_ov005_02173b68(void) {
    s32 temp_r0;

    temp_r0 = func_020263bc();
    if (temp_r0 == 0x8000) {
        func_ov005_02173620(3);
        return 0;
    }
    if (temp_r0 == 0) {
        func_ov005_02173620(0x16);
        return 0;
    }
    if (M2C_FIELD(&data_ov005_0218dac0, u16 *, 2) == 0) {
    loop_6:
        M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) = (u16) (M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) + 1);
        if ((u32) M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) > 0x10U) {
            M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) = 1U;
        }
        if (!(temp_r0 & (1 << (M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) - 1)))) {
            goto loop_6;
        }
    } else {
        M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x64) = (u16) M2C_FIELD(&data_ov005_0218dac0, u16 *, 2);
    }
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 0x66)      = func_020264fc();
    M2C_FIELD(&data_ov005_0218dac0, M2C_UNK **, 0x60) = &data_ov005_0218db80;
    if (func_02026b50(&func_ov005_02173c30, &data_ov005_0218db20) == 2) {
        return 1;
    }
    func_ov005_02173620();
    return 0;
}
