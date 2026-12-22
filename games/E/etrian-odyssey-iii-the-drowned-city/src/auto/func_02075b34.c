/* compiler: dsi/1.6sp1 */
#include "m2c.h"

extern M2C_UNK data_02118cbc;

void func_02075b34(void *arg0) {
    if (M2C_FIELD(&data_02118cbc, void **, 8) == NULL) {
        M2C_FIELD(&data_02118cbc, void **, 0) = arg0;
        M2C_FIELD(&data_02118cbc, void **, 8) = arg0;
        M2C_FIELD(arg0, void **, 0xE0)        = NULL;
        M2C_FIELD(arg0, s32 *, 0xE4)          = 0;
    } else {
        M2C_FIELD(arg0, void **, 0xE0)                                  = (void *) M2C_FIELD(&data_02118cbc, void **, 8);
        M2C_FIELD(M2C_FIELD(&data_02118cbc, void **, 8), void **, 0xE4) = arg0;
        M2C_FIELD(arg0, s32 *, 0xE4)                                    = 0;
        M2C_FIELD(&data_02118cbc, void **, 8)                           = arg0;
    }
    M2C_FIELD(&data_02118cbc, s32 *, 4) = (s32) (M2C_FIELD(&data_02118cbc, s32 *, 4) + 1);
}
