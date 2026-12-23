/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02011ff4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 1:
            M2C_FIELD(arg0, s16 *, 0x24) = 3;
            M2C_FIELD(arg0, s16 *, 0x26) = 0xC00;
            return;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x24) = 0x401;
            M2C_FIELD(arg0, s16 *, 0x26) = 0x802;
            return;
    }
}
