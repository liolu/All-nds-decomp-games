/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202bf0c();       /* extern */
s32 func_0202c120();                    /* extern */
M2C_UNK func_0202c1b8();            /* extern */
M2C_UNK func_0202c59c();                     /* extern */
extern M2C_UNK data_020fedb0;

void func_0202bd78(M2C_UNK arg0) {
    func_0202c59c(-1);
    if (func_0202c120(arg0, M2C_FIELD(&data_020fedb0, s32 *, 0x59C)) != 0) {
        func_0202c1b8(arg0, 0);
    }
    func_0202bf0c(arg0, M2C_FIELD(&data_020fedb0, s32 *, 0x59C), 0);
}
