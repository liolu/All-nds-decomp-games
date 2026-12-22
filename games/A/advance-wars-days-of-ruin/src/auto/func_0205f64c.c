#include "m2c.h"

M2C_UNK func_0205ebb0();           /* extern */
M2C_UNK func_0205f474();    /* extern */
extern M2C_UNK data_020ffa74;

void func_0205f64c(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x800) = 1;
    M2C_FIELD(arg1, s8 *, 0)      = 0x5C;
    func_0205f474(arg0, arg1, 0);
    func_0205f474(arg0, arg1, 1);
    func_0205f474(arg0, arg1, 2);
    func_0205ebb0(arg1, &data_020ffa74);
    M2C_FIELD(arg1, s32 *, 0x800) = (s32) (M2C_FIELD(arg1, s32 *, 0x800) - 1);
}
