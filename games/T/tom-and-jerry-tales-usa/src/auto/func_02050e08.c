#include "m2c.h"

s32 func_020506b4();

extern M2C_UNK data_021b06bc;

s32 func_02050e08(u32 arg0) {
    switch (arg0) {
        case 0:
            return 0x21B4420;
        case 2:
            if ((M2C_FIELD(&data_021b06bc, s32 *, 4) == 0) || ((func_020506b4() & 3) == 1)) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FFA7C0;
        case 4:
            return 0x27E00A0;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
        case 1:
            return 0;
    }
}
