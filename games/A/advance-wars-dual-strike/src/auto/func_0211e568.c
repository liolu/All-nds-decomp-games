/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211d33c();                                /* extern */
M2C_UNK func_0211e52c();           /* extern */
extern s32 data_022db53c;

void func_0211e568(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_0211d33c() != 0) {
        M2C_FIELD((data_022db53c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0211e52c(arg0, arg1, arg2);
}
