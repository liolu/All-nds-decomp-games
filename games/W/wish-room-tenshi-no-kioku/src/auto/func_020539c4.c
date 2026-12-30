#include "m2c.h"

s32 func_020dbbf4(); /* extern */
M2C_UNK func_020dbe48(); /* extern */
extern M2C_UNK func_0204c5f8;
extern M2C_UNK func_0204cad8;

void func_020539c4(void *arg0, s32 arg1) {
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0), 8, 8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0) = func_020dbbf4(arg1, 8, 8, &func_0204cad8, &func_0204c5f8);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
