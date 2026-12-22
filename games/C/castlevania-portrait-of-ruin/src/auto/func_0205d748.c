/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205d68c();                /* extern */
s32 func_02093d78(); /* extern */
extern s16 data_020e4a2c;
extern s16 data_021c0514;
extern s16 data_021c0518;
extern s16 data_021c0528;
extern s32 data_021c056c;

s32 func_0205d748(s16 arg0) {
    if (data_021c056c == 0) {
        return 0;
    }
    if ((s32) data_020e4a2c >= 0) {
        return 0;
    }
    data_021c0518 = 0;
    data_021c0528 = -1;
    if ((s32) data_021c0514 >= 0) {
        func_0205d68c(arg0, 8);
        return 1;
    }
    data_021c0514 = arg0;
    return func_02093d78(data_021c056c, 0x3000, 0, 0x55F0, (s32) arg0);
}
