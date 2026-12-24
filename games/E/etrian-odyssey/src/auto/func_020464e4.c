#include "m2c.h"

M2C_UNK func_02046268(s32, s32, M2C_UNK);           /* extern */
s32 func_020adf70();                                /* extern */

void func_020464e4(s32 arg0, M2C_UNK arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02046268(func_020adf70(), 0x1FF, arg1);
            return;
        case 1:
            func_02046268(func_020adf70(), 0x24F, arg1);
            return;
    }
}
