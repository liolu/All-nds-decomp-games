/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211be80();                       /* extern */
extern s32 data_022d6428;
extern M2C_UNK func_020ffadc;

s32 func_020ffaa0(void) {
    if (func_0211be80(&func_020ffadc) != 2) {
        data_022d6428 = 6;
        return 0;
    }
    return 1;
}
