/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02023d00();                       /* extern */
extern M2C_UNK data_02185d5c;
extern M2C_UNK data_02185e34;

s32 func_020cc89c(void) {
    if ((func_02023d00(&data_02185e34) != 0) || (func_02023d00(&data_02185d5c) != 0)) {
        return 1;
    }
    return 0;
}
