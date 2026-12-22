/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211be38();                       /* extern */
extern s32 data_022d6428;
extern M2C_UNK func_020ffa78;

s32 func_020ffa3c(void) {
    if (func_0211be38(&func_020ffa78) != 2) {
        data_022d6428 = 5;
        return 0;
    }
    return 1;
}
