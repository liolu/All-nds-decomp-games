#include "m2c.h"

s32 func_02143284();                                /* extern */
s32 func_02143910(M2C_UNK);                         /* extern */
s32 func_021439f4(M2C_UNK);                         /* extern */
M2C_UNK func_02143a9c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02143ab0(M2C_UNK, s32);                /* extern */
M2C_UNK func_02143af8(s32);                         /* extern */
M2C_UNK func_02143b00(s32);                         /* extern */
extern M2C_UNK data_022c9f28;

void func_0214387c(void) {
    func_02143a9c(2, func_02143910(2));
    func_02143ab0(2, func_021439f4(2));
    if ((M2C_FIELD(&data_022c9f28, s32 *, 4) != 0) && ((func_02143284() & 3) != 1)) {
        return;
    }
    func_02143af8(0x0200002B);
    func_02143b00(0x023E0021);
}
