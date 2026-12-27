#include "m2c.h"

M2C_UNK func_ov008_021bee04();                      /* extern */
s32 func_ov008_021bf518(); /* extern */
extern M2C_UNK data_ov005_02186178;
extern u8 data_ov005_0218d19c;
extern M2C_UNK func_ov005_0217329c;
extern M2C_UNK func_ov005_02173338;

s32 func_ov005_02172588(void) {
    func_ov008_021bee04();
    if (func_ov008_021bf518(data_ov005_0218d19c, &func_ov005_0217329c, 0, &func_ov005_02173338, 0) == 0) {
        return 0xF;
    }
    M2C_FIELD(&data_ov005_02186178, s8 *, 5)     = 0;
    M2C_FIELD(&data_ov005_02186178, s8 *, 6)     = 0;
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x14) = 0xE10;
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x18) = 1;
    return 0x14;
}
