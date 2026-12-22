/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e050c;

s32 func_02031170(void) {
    if (M2C_FIELD(data_020e050c, u8 *, 4) != 0) {
        return 2;
    }
    return 1;
}
