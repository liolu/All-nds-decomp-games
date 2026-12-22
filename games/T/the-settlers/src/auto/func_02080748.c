#include "m2c.h"

M2C_UNK func_02080770();                            /* extern */
extern s32 data_020992d4;

void func_02080748(void *arg0, s16 arg1) {
    func_02080770();
    M2C_FIELD(arg0, s16 *, 6)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) data_020992d4;
}
