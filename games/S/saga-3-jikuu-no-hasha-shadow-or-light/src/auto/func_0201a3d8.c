/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201acc4();                         /* extern */
M2C_UNK func_0201ad0c();                         /* extern */
extern M2C_UNK data_02136904;

s32 func_0201a3d8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0201acc4((u16) M2C_FIELD(&data_02136904, s32 *, 4));
            return 0;
        case 10:
            func_0201ad0c((u16) M2C_FIELD(&data_02136904, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
