/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080cf8(); /* extern */
extern s32 data_0210a970;
extern M2C_UNK func_0201c660;

s32 func_0201c1d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02080cf8(&func_0201c660, 0, arg0, arg1, 0xFFFF, 4, 2) != 2) {
        data_0210a970 = 1;
        return 0;
    }
    return 1;
}
