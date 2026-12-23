/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205136c();                    /* extern */
M2C_UNK func_02051784();                         /* extern */

void func_0202e318(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
        case 2:
            func_0205136c(arg0, 3);
            func_02051784(arg0);
            return;
        case 4:
            func_0205136c(arg0, 4);
            return;
    }
}
