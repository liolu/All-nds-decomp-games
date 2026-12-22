/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080ae8();                       /* extern */
extern s32 data_020df8b8;
extern M2C_UNK func_0201cb88;

s32 func_0201c3dc(void) {
    if ((data_020df8b8 != 2) && (data_020df8b8 != 1)) {
        data_020df8b8 = 2;
    }
    if (func_02080ae8(&func_0201cb88) != 2) {
        data_020df8b8 = 1;
        return 0;
    }
    return 1;
}
