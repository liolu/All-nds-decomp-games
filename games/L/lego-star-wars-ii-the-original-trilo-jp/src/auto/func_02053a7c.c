/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_01ff8000();   /* extern */
M2C_UNK func_0205d924();   /* extern */

void func_02053a7c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_0205d924(arg2, arg1, arg3);
            return;
        case 3:
            func_01ff8000(arg1, arg2, 0);
            return;
    }
}
