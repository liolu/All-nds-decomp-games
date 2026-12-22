/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207bb28();                            /* extern */
extern void *data_020cf9c8;

void func_0207ba6c(s32 arg0, s16 arg1, s16 arg2) {
    data_020cf9c8 -= 8;
    func_0207bb28();
    M2C_FIELD(data_020cf9c8, s32 *, 0) = arg0;
    M2C_FIELD(data_020cf9c8, s16 *, 6) = arg1;
    M2C_FIELD(data_020cf9c8, s16 *, 4) = arg2;
}
