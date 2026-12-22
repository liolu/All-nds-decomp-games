/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201d638();                                /* extern */
s32 func_020749a4();                         /* extern */
s32 func_02074d18();                                /* extern */
extern u8 data_020df8c0;

u8 func_0201d7c8(void) {
    data_020df8c0 = 0;
    if ((func_0201d638() != 0) && (func_020749a4(0) == 0) && (func_02074d18() == 0)) {
        data_020df8c0 = 1;
    }
    return data_020df8c0;
}
