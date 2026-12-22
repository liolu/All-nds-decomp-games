/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02041be4();                            /* extern */
M2C_UNK func_02042078();                            /* extern */

void func_02041bbc(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02041be4();
            return;
        case 1:
            func_02042078();
            return;
    }
}
