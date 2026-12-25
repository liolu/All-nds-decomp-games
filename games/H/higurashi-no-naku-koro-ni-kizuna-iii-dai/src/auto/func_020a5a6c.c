#include "m2c.h"

void func_02094d90();
void func_020a5a6c(u32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    switch (arg0) {
        case 0:
        case 6:
        case 7:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_02094d90(arg0 & 3, arg1, arg2, arg3, arg4);
            break;
    }
}
