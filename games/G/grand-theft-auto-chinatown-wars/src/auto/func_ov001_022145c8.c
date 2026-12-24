/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213bc94();                         /* extern */
M2C_UNK func_0213bca8();                         /* extern */
extern void *data_ov001_0221d94c;

s32 func_ov001_022145c8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0213bc94(M2C_FIELD(data_ov001_0221d94c, u16 *, 0xE4));
            return 0;
        case 10:
            func_0213bca8(M2C_FIELD(data_ov001_0221d94c, u16 *, 0xE4));
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
