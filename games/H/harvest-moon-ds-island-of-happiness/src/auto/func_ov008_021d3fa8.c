#include "m2c.h"

s32 func_02031c8c();         /* extern */
void *func_ov008_021d3cb0();                        /* extern */
extern M2C_UNK data_ov008_021f78c4;
extern M2C_UNK func_ov008_021d47e0;
extern M2C_UNK func_ov008_021d4a40;
extern M2C_UNK func_ov008_021d4a78;
extern M2C_UNK func_ov008_021d4c88;

s32 func_ov008_021d3fa8(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_ov008_021d3cb0();
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x194);
    if (temp_r1 == arg1) {
        return 1;
    }
    if ((M2C_FIELD(temp_r0, s32 *, 0x190) != 0) && (temp_r1 != arg1)) {
        return 0;
    }
    if ((arg1 == 0) && (func_02031c8c(M2C_FIELD(temp_r0, s32 *, 0x14), &data_ov008_021f78c4, 8) == 0)) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x194) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x190) = 0;
        return 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0x190)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A0) = &func_ov008_021d47e0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A4) = &func_ov008_021d4a40;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A8) = &func_ov008_021d4a78;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1AC) = &func_ov008_021d4c88;
    M2C_FIELD(temp_r0, s32 *, 0x198)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0x19C)      = 0;
    return 1;
}
