#include "m2c.h"

M2C_UNK func_0207375c();        /* extern */
M2C_UNK func_0207ee60();                      /* extern */
M2C_UNK func_02080694();                      /* extern */
extern M2C_UNK data_020a54ec;
extern M2C_UNK data_021c28d8;

void *func_0207ed54(void *arg0, s32 arg1, s32 arg2) {
    func_0207375c(arg0, arg1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a54ec;
    M2C_FIELD(arg0, s32 *, 0x41C)  = arg2;
    func_0207ee60(arg0);
    func_02080694(arg0);
    M2C_FIELD(&data_021c28d8, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x24)           = arg1;
    return arg0;
}
