/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211bdf0();                       /* extern */
extern s32 data_022d6428;
extern M2C_UNK func_020ffa00;

s32 func_020ff9c4(void) {
    if (func_0211bdf0(&func_020ffa00) != 2) {
        data_022d6428 = 6;
        return 0;
    }
    return 1;
}
