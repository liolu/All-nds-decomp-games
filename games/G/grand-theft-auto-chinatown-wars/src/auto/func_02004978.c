/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e028c;

void func_02004978(s8 *arg0) {
    switch (M2C_FIELD(&data_027e028c, u32 *, 0x18)) {
        case 1:
            *arg0 = 0x45;
            return;
        case 2:
            *arg0 = 0x46;
            return;
        case 3:
            *arg0 = 0x47;
            return;
        case 4:
            *arg0 = 0x49;
            return;
        case 5:
            *arg0 = 0x53;
            return;
        default:
            *arg0 = 0x45;
            return;
    }
}
