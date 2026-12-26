#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_02003734(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0200378c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020038ac(M2C_UNK);                     /* extern */
M2C_UNK func_02003948(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK func_ov113_020dc7c8();                      /* extern */
s32 func_ov113_020dc840();                          /* extern */
M2C_UNK func_ov113_020dc8f8();                      /* extern */
M2C_UNK func_ov113_020dc9a8();                      /* extern */
M2C_UNK func_ov113_020dce5c();                      /* extern */
M2C_UNK func_ov113_020dcf08();                      /* extern */
M2C_UNK func_ov113_020dd2b8();                      /* extern */
M2C_UNK func_ov113_020dd3b8(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov113_020dd3c8(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov113_020dd5b8();                          /* extern */
M2C_UNK func_ov113_020ddfd4();                      /* extern */
extern void *data_02038588;
extern s32 data_ov113_020df940;
extern M2C_UNK data_ov113_020df944;

s32 func_ov113_020dc600(void) {
    s32 temp_r4;

    func_ov113_020dce5c();
    func_ov113_020dcf08();
    if (M2C_FIELD(data_02038588, s32 *, 0xA0) != 3) {
        BGM_Fade(1);
        func_02003948(3, 0);
        func_020038ac(3);
    }
    func_02003734(0x7F, 0xA);
    func_0200378c(0x7F, 0xA);
    if (func_ov113_020dc840() != 1) {
        return -1;
    }
    M2C_FIELD(&data_ov113_020df944, s32 *, 0x410) = (s32) (M2C_FIELD(&data_ov113_020df944, s32 *, 0x410) & ~0x2000);
    func_ov113_020dc7c8();
    func_ov113_020dd2b8();
    data_ov113_020df940 = 0x17;
    func_ov113_020dc9a8();
    M2C_FIELD(&data_ov113_020df944, s32 *, 0x410) = (s32) ((u16) M2C_FIELD(&data_ov113_020df944, s32 *, 0x410) | 0x20000);
    func_ov113_020ddfd4();
    func_ov113_020dd3b8(-0x10, 3);
    temp_r4 = func_ov113_020dd5b8();
    func_ov113_020dd3c8(-0x10, 3);
    func_ov113_020dc8f8();
    func_ov113_020dce5c();
    GX_SetBankForBG(1);
    return temp_r4;
}
