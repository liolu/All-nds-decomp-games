#include "m2c.h"

void *func_02057d10();                              /* extern */
s32 func_020ab684();         /* extern */
extern M2C_UNK data_020c440c;
extern M2C_UNK func_02058728;
extern M2C_UNK func_02058930;
extern M2C_UNK func_02058968;
extern M2C_UNK func_02058b78;

s32 func_02057f68(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_02057d10();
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
    if ((arg1 == 0) && (func_020ab684(M2C_FIELD(temp_r0, s32 *, 0x14), &data_020c440c, 8) == 0)) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0x194) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x190) = 0;
        return 1;
    }
    M2C_FIELD(temp_r0, s32 *, 0x190)      = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A0) = &func_02058728;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A4) = &func_02058930;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1A8) = &func_02058968;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x1AC) = &func_02058b78;
    M2C_FIELD(temp_r0, s32 *, 0x198)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0x19C)      = 0;
    return 1;
}
