/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020425a4();                         /* extern */
M2C_UNK func_020425c4();                         /* extern */
extern s32 data_02064c1c;

s32 func_0203f560(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020425c4((u16) data_02064c1c);
            return 0;
        case 10:
            func_020425a4((u16) data_02064c1c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
