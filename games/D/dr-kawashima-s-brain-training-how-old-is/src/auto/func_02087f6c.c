/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200ffc4();                       /* extern */
extern s32 data_020e398c;
extern M2C_UNK func_02088b5c;

s32 func_02087f6c(void) {
    if (func_0200ffc4(&func_02088b5c) != 2) {
        data_020e398c = 1;
        return 0;
    }
    return 1;
}
