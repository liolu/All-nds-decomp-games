/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_022cacec;

s32 func_02046084(s32 arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(data_022cacec, u8 *, 0x35);
    switch (temp_r1) {                              /* irregular */
        case 1:
            return ((u8) (arg0 - 1) * 0xA) + 0xC;
        case 2:
            return ((u8) (arg0 - 1) * 0xA) + 7;
        default:
            return ((u8) (arg0 - 1) * 0xA) + 2;
    }
}
