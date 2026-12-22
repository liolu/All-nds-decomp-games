/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02075b28();                        /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_020c0764;

void func_020080dc(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(data_0208ac20, s32 *, 0x9BF8) = func_02075b28((arg1 - arg0) << 0xC, arg2);
    M2C_FIELD(data_0208ac20, s32 *, 0x9BF4) = arg2;
    M2C_FIELD(data_0208ac20, s32 *, 0x9BFC) = (s32) (arg0 << 0xC);
    M2C_FIELD(&data_020c0764, s32 *, 0x10)  = 0;
}
