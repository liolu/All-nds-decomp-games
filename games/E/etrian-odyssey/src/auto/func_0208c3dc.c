#include "m2c.h"

void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_020f2b64;
extern M2C_UNK func_0208c464;
extern M2C_UNK func_0208c6e4;

void func_0208c3dc(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = func_0205960c(&func_0208c464, &func_0208c6e4, 0, 0, 0x14, 0);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0x11)        = 0;
    M2C_FIELD(temp_r0, s32 *, 0)          = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)        = arg0;
    M2C_FIELD(temp_r0, s8 *, 0x10)        = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)          = 0xFFFFFEFE;
    M2C_FIELD(temp_r0, s32 *, 8)          = 0xE3;
    M2C_FIELD(temp_r0, s8 *, 0x12)        = 0;
    M2C_FIELD(temp_r0, s8 *, 0x13)        = 0;
    M2C_FIELD(&data_020f2b64, void **, 4) = temp_r0;
}
