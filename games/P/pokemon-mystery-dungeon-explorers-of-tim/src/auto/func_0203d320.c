#include "m2c.h"

void *func_02001138();              /* extern */
s8 func_02026fdc();                          /* extern */
s32 func_0202c7b8();                          /* extern */
extern M2C_UNK data_020a8658;
extern s32 data_022a56e0;

s32 func_0203d320(void) {
    void *temp_r0;

    temp_r0                                                       = func_02001138(0xB4, 8);
    M2C_FIELD(&data_020a8658, void **, 0)                         = temp_r0;
    M2C_FIELD(M2C_FIELD(&data_020a8658, void **, 0), s32 *, 0x18) = func_0202c7b8(temp_r0 + 0x1C);
    M2C_FIELD(M2C_FIELD(&data_020a8658, void **, 0), s32 *, 8)    = (s32) data_022a56e0;
    M2C_FIELD(M2C_FIELD(&data_020a8658, void **, 0), s8 *, 0)     = func_02026fdc(0);
    M2C_FIELD(M2C_FIELD(&data_020a8658, void **, 0), s32 *, 4)    = 0;
    M2C_FIELD(&data_020a8658, s32 *, 4)                           = 0;
    return 1;
}
