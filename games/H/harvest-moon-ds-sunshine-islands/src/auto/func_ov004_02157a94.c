#include "m2c.h"

void func_ov004_02157a94(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            return;
        case 0:
            M2C_FIELD(arg0, s32 *, 0x24) = 0xA000;
            return;
    }
}
