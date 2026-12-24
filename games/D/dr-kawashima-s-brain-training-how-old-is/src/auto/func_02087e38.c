/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fe6c();                       /* extern */
extern s32 data_020e398c;
extern M2C_UNK func_02088868;

s32 func_02087e38(void) {
    if ((data_020e398c != 2) && (data_020e398c != 1)) {
        data_020e398c = 2;
    }
    if (func_0200fe6c(&func_02088868) != 2) {
        data_020e398c = 1;
        return 0;
    }
    return 1;
}
