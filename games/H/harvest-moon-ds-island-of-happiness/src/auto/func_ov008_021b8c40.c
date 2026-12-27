#include "m2c.h"

M2C_UNK func_0201ceb4();  /* extern */
s32 func_ov008_021b6c90();                          /* extern */
s32 func_ov008_021b8d00();                    /* extern */
s32 func_ov008_021b8d54();                        /* extern */
extern M2C_UNK data_ov008_021f5534;

void func_ov008_021b8c40(void *arg0, void *arg1, void *arg2) {
    void *temp_r5;

    func_0201ceb4(&data_ov008_021f5534, arg2, 0x58);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) M2C_FIELD(arg1, u8 *, 0xD0D) >= 6U) {
        return;
    }
    temp_r5 = arg1 + (func_ov008_021b6c90() << 8);
    if (M2C_FIELD(temp_r5, u8 *, 0xC0) != 0) {
        M2C_FIELD(arg2, s32 *, 0xC)  = 0;
        M2C_FIELD(arg2, s32 *, 0x10) = func_ov008_021b8d00(temp_r5 + 0xC0);
        M2C_FIELD(arg2, s32 *, 0x14) = func_ov008_021b8d54(M2C_FIELD(temp_r5, u8 *, 0xD0));
        M2C_FIELD(arg2, s32 *, 0x18) = func_ov008_021b8d00(temp_r5 + 0xC4);
        M2C_FIELD(arg2, s32 *, 0x1C) = func_ov008_021b8d00(temp_r5 + 0xC8);
        M2C_FIELD(arg2, s32 *, 0x20) = func_ov008_021b8d00(temp_r5 + 0xCC);
        return;
    }
    M2C_FIELD(arg2, s32 *, 0xC)  = 1;
    M2C_FIELD(arg2, s32 *, 0x10) = 0;
    M2C_FIELD(arg2, s32 *, 0x14) = 0;
    M2C_FIELD(arg2, s32 *, 0x18) = 0;
    M2C_FIELD(arg2, s32 *, 0x1C) = 0;
    M2C_FIELD(arg2, s32 *, 0x20) = 0;
}
