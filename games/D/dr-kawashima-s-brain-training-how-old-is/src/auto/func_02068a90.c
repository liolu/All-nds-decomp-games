/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068744();                         /* extern */

void func_02068a90(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02068744();
            return;
        case 1:
            func_02068744(arg0 + 0xC4);
            return;
        case 2:
            func_02068744(arg0 + 0x188);
            return;
    }
}
