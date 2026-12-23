/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160978();                         /* extern */
M2C_UNK func_021609bc();                         /* extern */
extern M2C_UNK data_021b60a0;

s32 func_02163de8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02160978((u16) M2C_FIELD(&data_021b60a0, s32 *, 4));
            return 0;
        case 10:
            func_021609bc((u16) M2C_FIELD(&data_021b60a0, s32 *, 4));
            return 0;
        case 1:
            return 4;
        default:
            return 0x102;
    }
}
