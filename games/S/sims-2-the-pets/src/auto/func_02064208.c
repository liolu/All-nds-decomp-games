/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02065fac();                      /* extern */
M2C_UNK func_020cd30c();                    /* extern */
s32 func_020cd548();                        /* extern */
extern s32 data_0213f84c;

void func_02064208(s32 arg0, void *arg1) {
    if (func_020cd548(data_0213f84c, M2C_FIELD(arg1, s32 *, 0x50)) != 0) {
        func_020cd30c(data_0213f84c, M2C_FIELD(arg1, s32 *, 0x50));
    }
    func_02065fac(arg1);
}
