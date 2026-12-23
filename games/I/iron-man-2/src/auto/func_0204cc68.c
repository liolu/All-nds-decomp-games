/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204cc68(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
        case 2:
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x18) = 0xA;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
