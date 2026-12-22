/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211bec8();                       /* extern */
extern s32 data_022cae3c;
extern M2C_UNK func_0207bc24;

s32 func_0207bbe8(void) {
    if (func_0211bec8(&func_0207bc24) != 2) {
        data_022cae3c = 1;
        return 0;
    }
    return 1;
}
