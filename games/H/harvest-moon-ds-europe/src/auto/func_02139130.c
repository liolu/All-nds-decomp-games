#include "m2c.h"

s32 func_021392c8(M2C_UNK);                         /* extern */
s32 func_021393ac(M2C_UNK);                         /* extern */
M2C_UNK func_02139454(M2C_UNK, s32);                /* extern */
M2C_UNK func_02139468(M2C_UNK, s32);                /* extern */
extern s32 data_022bf328;

void func_02139130(void) {
    if (data_022bf328 != 0) {
        return;
    }
    data_022bf328 = 1;
    func_02139454(0, func_021392c8(0));
    func_02139468(0, func_021393ac(0));
    func_02139468(2, 0);
    func_02139454(2, 0);
    func_02139454(3, func_021392c8(3));
    func_02139468(3, func_021393ac(3));
    func_02139454(4, func_021392c8(4));
    func_02139468(4, func_021393ac(4));
    func_02139454(5, func_021392c8(5));
    func_02139468(5, func_021393ac(5));
    func_02139454(6, func_021392c8(6));
    func_02139468(6, func_021393ac(6));
}
