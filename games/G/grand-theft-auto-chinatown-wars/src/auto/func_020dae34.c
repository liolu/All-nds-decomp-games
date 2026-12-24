/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020dae34(void *arg0, u8 arg1) {
    u8 temp_r1;

    if (arg1 != M2C_FIELD(arg0, u8 *, 9)) {
        M2C_FIELD(arg0, u8 *, 9) = arg1;
        temp_r1                  = M2C_FIELD(arg0, u8 *, 9);
        switch (temp_r1) {                          /* irregular */
            case 0:
                M2C_FIELD(arg0, s8 *, 8) = 0;
                return;
            case 1:
                M2C_FIELD(arg0, s8 *, 8) = 3;
                return;
            case 2:
                M2C_FIELD(arg0, s8 *, 8) = 0;
                break;
        }
    }
}
