#include "m2c.h"

M2C_UNK func_02010e50(M2C_UNK, s32, M2C_UNK);      /* extern */
M2C_UNK func_02010e68(s32, s32, M2C_UNK);           /* extern */
s32 func_0200adcc();                                /* extern */
extern M2C_UNK data_ov113_020df944;

void func_ov113_020ddfd4(void) {
    u32 temp_r0;

    temp_r0 = (u32) M2C_FIELD(&data_ov113_020df944, u32 *, 0x410) >> 0x10;
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_02010e50(0, func_0200adcc(), 0x800);
            return;
        case 2:
            func_02010e68(M2C_FIELD(&data_ov113_020df944, s32 *, 0x424), func_0200adcc(), 0x800);
            return;
    }
}
