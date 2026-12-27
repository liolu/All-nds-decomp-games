/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214aea8();                         /* extern */
M2C_UNK func_0214aec8();                         /* extern */
extern s32 data_022c3f5c;

s32 func_02148fec(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0214aec8((u16) data_022c3f5c);
            return 0;
        case 10:
            func_0214aea8((u16) data_022c3f5c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
