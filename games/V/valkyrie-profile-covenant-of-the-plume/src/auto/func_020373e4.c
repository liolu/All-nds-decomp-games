/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203754c();
s32 func_02032c3c();
extern M2C_UNK data_020b3868;
extern void *data_020b3908[];

s32 func_020373e4(void *arg0) {

    if (func_0203754c(arg0) != 1) {
        return 0;
    }
    if (func_02032c3c(data_020b3908[M2C_FIELD(arg0, s32 *, 0x1EC)], (u8 *) arg0 + 0x13C, &data_020b3868) != 0) {
        M2C_FIELD(arg0, s32 *, 0x15C) = 3;
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1A8) = 1;
    return 0;
}
