/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080bb8();                       /* extern */
extern s32 data_020df8b8;
extern M2C_UNK func_0201cdd0;

s32 func_0201c4e8(void) {
    if (func_02080bb8(&func_0201cdd0) != 2) {
        data_020df8b8 = 1;
        return 0;
    }
    return 1;
}
