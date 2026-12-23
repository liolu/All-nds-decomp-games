/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021408a0();                                /* extern */
extern void *data_021b3804;

s32 func_02140974(void) {
    if (func_021408a0() != 0) {
        if (M2C_FIELD(data_021b3804, s32 *, 0x38) == 0x7A46D6EF) {
            return 0xEBF;
        }
        return 0xEBE;
    }
    if (M2C_FIELD(data_021b3804, s32 *, 0x38) == 0x7A46D6EF) {
        return 0xEBD;
    }
    return 0xEBB;
}
