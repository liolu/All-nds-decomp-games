/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b4ee8();                         /* extern */
M2C_UNK func_020b4f08();                         /* extern */
extern s32 data_0213c6c4;

s32 func_020b8984(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020b4f08((u16) data_0213c6c4);
            return 0;
        case 10:
            func_020b4ee8((u16) data_0213c6c4);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
