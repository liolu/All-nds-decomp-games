/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200ff44();                       /* extern */
extern s32 data_020e398c;
extern M2C_UNK func_020889e4;

s32 func_02087efc(void) {
    if (func_0200ff44(&func_020889e4) != 2) {
        data_020e398c = 1;
        return 0;
    }
    return 1;
}
