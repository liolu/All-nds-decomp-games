/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02005738();
void func_ov000_01ff83c0();
extern M2C_UNK data_020a9ffc;

s32 func_02005db8(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x20F4620;
        case 2:
            if ((M2C_FIELD(&data_020a9ffc, s32 *, 4) == 0) || ((func_02005738() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return (s32) func_ov000_01ff83c0;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
        case 1:
            return 0;
    }
}
