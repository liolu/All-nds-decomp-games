/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008514(); /* extern */
extern M2C_UNK data_020fd0d0;
extern M2C_UNK data_020fdc58;

s32 func_020b7518(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_02008514(&data_020fdc58, &data_020fd0d0, 0, 1);
    return 1;
}
