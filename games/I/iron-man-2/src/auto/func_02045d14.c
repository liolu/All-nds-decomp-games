/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02045d14(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
        case 1:
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x108) = 5;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}
