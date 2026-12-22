/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211be38();                       /* extern */
extern s32 data_022cae3c;
extern M2C_UNK func_0207b9e4;

s32 func_0207b9a8(void) {
    if (func_0211be38(&func_0207b9e4) != 2) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
