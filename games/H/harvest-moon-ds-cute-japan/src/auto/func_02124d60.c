/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f7d14();                           /* extern */
M2C_UNK func_0213a690();   /* extern */
M2C_UNK func_0213b03c();                     /* extern */
M2C_UNK func_0213b078();                            /* extern */

void func_02124d60(s32 arg0) {
    s8 temp_r0;

    func_0213a690(arg0 + 0x20, 0, M2C_FIELD(func_020f7d14(), s8 *, 5), 1);
    func_0213b078();
    temp_r0 = M2C_FIELD(func_020f7d14(arg0), s8 *, 4);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0x38:
        case 0x30:
            func_0213b03c(0x28);
            func_0213b03c(0x46);
            return;
        case 0x6:
        case 0x9:
            func_0213b03c(0x1B);
            func_0213b03c(0x15);
            func_0213b03c(0x16);
            return;
    }
}
