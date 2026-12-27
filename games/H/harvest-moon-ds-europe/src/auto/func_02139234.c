#include "m2c.h"

s32 func_02138c3c();                                /* extern */
s32 func_021392c8(M2C_UNK);                         /* extern */
s32 func_021393ac(M2C_UNK);                         /* extern */
M2C_UNK func_02139454(M2C_UNK, s32);                /* extern */
M2C_UNK func_02139468(M2C_UNK, s32);                /* extern */
M2C_UNK func_021394b0(s32);                         /* extern */
M2C_UNK func_021394b8(s32);                         /* extern */
extern M2C_UNK data_022bf328;

void func_02139234(void) {
    func_02139454(2, func_021392c8(2));
    func_02139468(2, func_021393ac(2));
    if ((M2C_FIELD(&data_022bf328, s32 *, 4) != 0) && ((func_02138c3c() & 3) != 1)) {
        return;
    }
    func_021394b0(0x0200002B);
    func_021394b8(0x023E0021);
}
