/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02030f1c();                /* extern */
s32 func_02031844();                    /* extern */
s32 func_020b3a38();                                /* extern */
s32 func_020b3acc();                                /* extern */
extern M2C_UNK data_020ec4d4;

void func_020b3b0c(void *arg0) {
    if (func_020b3a38() > 0) {
        if (func_02031844(0, M2C_FIELD(&data_020ec4d4, s32 *, 0)) != 0) {
            M2C_FIELD(arg0, s8 *, 0xE) = 0;
        } else {
            func_02030f1c(0, M2C_FIELD(&data_020ec4d4, s32 *, 0));
            M2C_FIELD(arg0, s8 *, 0xE) = 1;
        }
    }
    if (func_020b3acc() <= 0) {
        return;
    }
    if (func_02031844(0, M2C_FIELD(&data_020ec4d4, s32 *, 4)) != 0) {
        M2C_FIELD(arg0, s8 *, 0xF) = 0;
        return;
    }
    func_02030f1c(0, M2C_FIELD(&data_020ec4d4, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
}
