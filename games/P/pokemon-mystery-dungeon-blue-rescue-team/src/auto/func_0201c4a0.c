/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080b70();                       /* extern */
extern s32 data_020df8b8;
extern s32 data_0210a964;
extern M2C_UNK func_0201ccc8;

s32 func_0201c4a0(void) {
    data_0210a964 = 1;
    if (func_02080b70(&func_0201ccc8) != 2) {
        data_020df8b8 = 1;
        return 0;
    }
    return 1;
}
