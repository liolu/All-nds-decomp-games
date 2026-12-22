/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003dc4();                     /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087518;
extern s32 data_0215df54;

void func_020040fc(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 9) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 4) != 0xC) {
        return;
    }
    if ((data_0215df54 + 1) == 0xE) {
        func_0204c66c(func_0204cab8(), &data_02087518, 0);
    }
    func_02003dc4(arg0);
}
