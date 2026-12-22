/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02067d20();                         /* extern */
M2C_UNK func_02067d40();                         /* extern */
extern s32 data_0219c81c;

s32 func_020657c8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02067d40((u16) data_0219c81c);
            return 0;
        case 10:
            func_02067d20((u16) data_0219c81c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
