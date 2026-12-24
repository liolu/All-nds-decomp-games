/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200853c(); /* extern */
extern M2C_UNK data_020fcc88;
extern M2C_UNK data_020fd818;

s32 func_020b5c40(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_0200853c(&data_020fd818, &data_020fcc88, 0, 1);
    return 1;
}
