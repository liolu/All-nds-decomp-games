#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_020949bc();                      /* extern */
extern s32 data_021f8558;

void func_02094e3c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x208)  = 0;
    M2C_FIELD(arg0, s8 *, 0x209)  = 0;
    M2C_FIELD(arg0, s16 *, 0x20A) = 0;
    M2C_FIELD(arg0, s16 *, 0x20E) = 0;
    M2C_FIELD(arg0, s16 *, 0x210) = 0;
    M2C_FIELD(arg0, s16 *, 0x20C) = 0;
    M2C_FIELD(arg0, s16 *, 0x212) = 0;
    if (data_021f8558 != 0) {
        func_02004fc4();
    }
    data_021f8558                 = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    func_020949bc(arg0);
}
