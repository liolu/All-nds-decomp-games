/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206a384(); /* extern */
extern u16 data_0210c1dc;
extern u16 data_0210c1e4;
extern s32 data_0210c240;
extern M2C_UNK func_020164f4;

s32 func_02015c70(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0206a384(&func_020164f4, 0, arg0, arg1, 0xFFFF, (s32) data_0210c1e4, (s32) data_0210c1dc) != 2) {
        data_0210c240 = 1;
        return 0;
    }
    return 1;
}
