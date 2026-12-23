/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_020c552c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xA0) != arg1) {
        M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
        M2C_FIELD(arg0, s8 *, 0xA8)  = 1;
        switch (arg1) {                             /* irregular */
            case 1:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x98)(arg0, 0xD0, 0x10);
                return;
            case 2:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x98)(arg0, 0xD0, 0xD);
                return;
            case 3:
                M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x98)(arg0, 0xD0, 0x10);
                break;
        }
    }
}
