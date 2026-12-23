/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020258a0(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x618);
    switch (temp_r2) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 0x618) = 2;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x618) = 1;
            return;
    }
}
