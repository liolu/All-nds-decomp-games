#include "m2c.h"

M2C_UNK func_0200aa0c();  /* extern */
M2C_UNK func_0203cd54(); /* extern */
extern M2C_UNK data_02060d00;

void func_0200a9cc(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_0203cd54(arg0 + 0x88, arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 0x118) = arg2;
    func_0200aa0c(M2C_FIELD(arg0, void **, 0x84), &data_02060d00, arg1);
}
