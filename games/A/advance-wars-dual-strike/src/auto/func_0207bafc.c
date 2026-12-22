/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211be80();                       /* extern */
extern s32 data_022cae3c;
extern M2C_UNK func_0207bb38;

s32 func_0207bafc(void) {
    if (func_0211be80(&func_0207bb38) != 2) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
