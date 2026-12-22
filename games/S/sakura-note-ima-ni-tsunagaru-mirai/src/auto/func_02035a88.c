#include "m2c.h"

M2C_UNK func_02035808();             /* extern */
M2C_UNK func_0203ea8c();                         /* extern */
M2C_UNK func_0203ebdc();               /* extern */
M2C_UNK func_0203ec68();               /* extern */

void func_02035a88(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        return;
    }
    func_02035808(arg0, arg1 + 8);
    func_02035808(arg0, arg1 + 0x1C);
    func_02035808(arg0, arg1 + 0x30);
    func_02035808(arg0, arg1 + 0x44);
    func_0203ebdc(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x1C));
    func_0203ec68(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 0x44));
    func_0203ea8c(M2C_FIELD(arg1, s32 *, 4));
}
