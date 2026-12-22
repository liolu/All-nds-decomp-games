/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02053ad8();                  /* extern */
extern M2C_UNK data_021216a8;

s32 func_020515dc(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s16 *, 0x1A))) {
        return 0;
    }
    return func_02053ad8(&data_021216a8, M2C_FIELD(arg0, s16 *, 0x18) + arg1);
}
