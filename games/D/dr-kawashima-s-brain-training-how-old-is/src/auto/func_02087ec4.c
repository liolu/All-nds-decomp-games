/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200ff04();                       /* extern */
extern s32 data_020e398c;
extern M2C_UNK func_02088974;

s32 func_02087ec4(void) {
    if (func_0200ff04(&func_02088974) != 2) {
        data_020e398c = 1;
        return 0;
    }
    return 1;
}
