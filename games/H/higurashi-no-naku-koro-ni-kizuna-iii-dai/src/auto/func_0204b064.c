#include "m2c.h"

M2C_UNK func_0204ac80();                            /* extern */
M2C_UNK func_0204ae80();                            /* extern */
M2C_UNK func_02053628();                            /* extern */
extern M2C_UNK data_0210cc70;

void func_0204b064(void) {
    if (M2C_FIELD(&data_0210cc70, void **, 4) == NULL) {
        return;
    }
    func_0204ae80();
    if (M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 8) != 0) {
        func_0204ac80();
    }
    M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 4)    = 0;
    M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), s32 *, 0x28) = 0;
    M2C_FIELD(&data_0210cc70, void **, 4)                         = NULL;
    M2C_FIELD(&data_0210cc70, s32 *, 8)                           = 0;
    if (M2C_FIELD(&data_0210cc70, s32 *, 0xC) == 0) {
        return;
    }
    func_02053628();
    M2C_FIELD(&data_0210cc70, s32 *, 0xC) = 0;
}
