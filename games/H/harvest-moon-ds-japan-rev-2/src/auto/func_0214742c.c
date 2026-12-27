/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02149304();                         /* extern */
M2C_UNK func_02149324();                         /* extern */
extern s32 data_022c243c;

s32 func_0214742c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02149324((u16) data_022c243c);
            return 0;
        case 10:
            func_02149304((u16) data_022c243c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
