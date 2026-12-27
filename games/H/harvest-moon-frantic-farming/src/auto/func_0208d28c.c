#include "m2c.h"

M2C_UNK func_02035e10();                         /* extern */
M2C_UNK func_02035fa4();                         /* extern */
M2C_UNK func_0203ae08();                         /* extern */

void func_0208d28c(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 3:
            func_02035e10(M2C_FIELD(arg0, s32 *, 0x58));
            func_0203ae08(M2C_FIELD(arg0, s32 *, 0x54));
            return;
        case 5:
            func_02035fa4(M2C_FIELD(arg0, s32 *, 0x58));
            return;
    }
}
