/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u16 data_0215ac48;

s32 func_0205fec0(s32 arg0, void *arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg1, u8 *, 0x31);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg1, u8 *, 0x31) = (u8) (temp_r0 + 1);
        /* fallthrough */
        case 1:
            if (data_0215ac48 & M2C_FIELD(arg1, s32 *, 0x6C)) {
                M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) | 2);
            } else {
                M2C_FIELD(arg1, u8 *, 0x32) = (u8) (M2C_FIELD(arg1, u8 *, 0x32) & ~2);
            }
            break;
    }
    return 1;
}
