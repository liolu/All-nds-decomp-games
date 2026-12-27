/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov005_0216ea08();               /* extern */
M2C_UNK func_ov005_0216ead8();               /* extern */
M2C_UNK func_ov005_02170954();               /* extern */

void func_ov005_0217e464(s32 arg0, s32 arg1, M2C_UNK arg2) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_ov005_0216ea08(arg2);
            func_ov005_02170954(arg2);
            return;
        case 7:
            func_ov005_0216ead8(arg2);
            return;
        case 12:
            func_ov005_0216ea08(arg2);
            func_ov005_02170954(arg2);
            return;
    }
}
