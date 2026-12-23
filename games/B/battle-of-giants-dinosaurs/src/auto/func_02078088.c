/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02078088(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 4) = 0x05000000;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 4) = 0x05000400;
            return;
    }
}
