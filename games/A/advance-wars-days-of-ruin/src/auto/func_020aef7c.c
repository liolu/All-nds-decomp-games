#include "m2c.h"

void *func_01ffa3dc();            /* extern */
void *func_020ae7cc();                            /* extern */
M2C_UNK func_020aebb8();              /* extern */
extern M2C_UNK data_02127e40;
extern M2C_UNK data_02127e4c;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_020aef7c(s8 arg0, s8 arg1, s8 arg2) {
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;

    temp_r5       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    temp_r0       = func_01ffa3dc(&data_02127e4c, 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02127e40;
        M2C_FIELD(temp_r0, s8 *, 0x34)    = arg2;
        M2C_FIELD(temp_r0, void **, 0x38) = func_020ae7cc(arg2);
        M2C_FIELD(temp_r0, s8 *, 0x44)    = arg0;
        M2C_FIELD(temp_r0, s8 *, 0x45)    = arg1;
        temp_r0_2                         = M2C_FIELD(temp_r0, void **, 0x38);
        M2C_FIELD(temp_r0, s16 *, 0x46)   = (s16) (M2C_FIELD(temp_r0_2, s16 *, 0x10) + M2C_FIELD(temp_r0_2, s16 *, 0xA));
        temp_r2                           = M2C_FIELD(temp_r0, void **, 0x38);
        M2C_FIELD(temp_r0, s16 *, 0x48)   = (s16) (M2C_FIELD(temp_r2, s16 *, 0x12) + M2C_FIELD(temp_r2, s16 *, 0xA));
        temp_r6                           = data_027e01d8;
        data_027e01d8                     = data_027e00c4;
        func_020aebb8(temp_r0, arg0, arg1);
        data_027e01d8                   = temp_r6;
        M2C_FIELD(temp_r0, s16 *, 0x4A) = 0;
    }
    data_027e01d8 = temp_r5;
}
