#include "m2c.h"

void func_0203c3c0(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 2:
            M2C_FIELD(arg0, s32 *, 0x24) = arg2;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x20) = arg2;
            return;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28) = arg2;
            return;
    }
}
