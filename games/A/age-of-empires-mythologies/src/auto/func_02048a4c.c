/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02048a4c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x34) = 4;
            return;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x34) = 5;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            return;
    }
}
