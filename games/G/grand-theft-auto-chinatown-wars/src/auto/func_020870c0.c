/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020870c0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1E);
    switch (temp_r1) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, u8 *, 0x1E) = 2U;
            return;
        case 3:
            M2C_FIELD(arg0, u8 *, 0x1E) = 1U;
            return;
    }
}
