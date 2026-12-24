/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02030350();                /* extern */
M2C_UNK func_020304e8();                         /* extern */
s32 func_0209bdfc();                                /* extern */
M2C_UNK func_0209c870();                    /* extern */
M2C_UNK func_020b6638();                      /* extern */
s32 func_020b6674();                                /* extern */

void func_020b657c(void *arg0) {
    if (func_020b6674() == 0) {
        return;
    }
    func_020b6638(arg0);
    func_0209c870(func_0209bdfc(), M2C_FIELD(arg0, s32 *, 0x78C));
    func_02030350(M2C_FIELD(arg0, s32 *, 0x79C), 0);
    func_020304e8(M2C_FIELD(arg0, s32 *, 0x79C));
}
