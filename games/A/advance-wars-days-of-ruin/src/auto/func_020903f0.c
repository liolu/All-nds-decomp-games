#include "m2c.h"

M2C_UNK func_0202c784();                         /* extern */
M2C_UNK func_0202c860();                /* extern */
M2C_UNK func_0202c88c();                /* extern */
extern M2C_UNK data_02157830;

void func_020903f0(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_02157830, u8 *, 0) == 0) {
        return;
    }
    func_0202c784(M2C_FIELD(&data_02157830, s32 *, 0x10));
    func_0202c860(arg0, M2C_FIELD(&data_02157830, s32 *, 0x10));
    func_0202c88c(arg1, M2C_FIELD(&data_02157830, s32 *, 0x10));
    func_0202c784(M2C_FIELD(&data_02157830, s32 *, 0x10));
}
