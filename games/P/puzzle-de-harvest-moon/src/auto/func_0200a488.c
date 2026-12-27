#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */
M2C_UNK func_02006364();   /* extern */
M2C_UNK func_0203d33c();                         /* extern */
extern M2C_UNK data_02060ce4;
extern M2C_UNK data_0206c008;

void func_0200a488(void *arg0) {
    func_0203d33c(M2C_FIELD(arg0, s32 *, 8));
    func_02000fb4(M2C_FIELD(arg0, s32 *, 0xC), 6);
    func_02006364(&data_0206c008, &data_02060ce4, M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s16 *, 0)   = 0;
}
