/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02030860();                /* extern */
M2C_UNK func_020309f8();                         /* extern */
s32 func_0209d8a8();                                /* extern */
M2C_UNK func_0209e31c();                    /* extern */
M2C_UNK func_020b7ed4();                      /* extern */
s32 func_020b7f10();                                /* extern */

void func_020b7e18(void *arg0) {
    if (func_020b7f10() == 0) {
        return;
    }
    func_020b7ed4(arg0);
    func_0209e31c(func_0209d8a8(), M2C_FIELD(arg0, s32 *, 0x78C));
    func_02030860(M2C_FIELD(arg0, s32 *, 0x79C), 0);
    func_020309f8(M2C_FIELD(arg0, s32 *, 0x79C));
}
