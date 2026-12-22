/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02019e04();                         /* extern */
M2C_UNK func_0201f700();                            /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087e28;

void func_0201a088(M2C_UNK arg0) {
    if (func_02019e04() == 0) {
        return;
    }
    func_0204c66c(func_0204cab8(), &data_02087e28, 0);
    func_02019e04(arg0);
    func_0201f700();
}
