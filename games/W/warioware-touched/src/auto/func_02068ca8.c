/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207a5dc();           /* extern */
M2C_UNK func_0207a63c();           /* extern */
M2C_UNK func_0207a880();                            /* extern */
M2C_UNK func_0207a8f0();           /* extern */
M2C_UNK func_0207aa4c();                            /* extern */

void func_02068ca8(void *arg0, M2C_UNK arg1, s32 arg2) {
    switch (arg2) {                                 /* irregular */
        case 0:
            func_0207aa4c();
            func_0207a8f0(M2C_FIELD(arg0, s32 *, 0x14), arg1, M2C_FIELD(arg0, s32 *, 0x10));
            func_0207a880();
            return;
        case 1:
            func_0207a63c(M2C_FIELD(arg0, s32 *, 0x14), arg1, M2C_FIELD(arg0, s32 *, 0x10));
            return;
        case 2:
            func_0207a5dc(M2C_FIELD(arg0, s32 *, 0x14), arg1, M2C_FIELD(arg0, s32 *, 0x10));
            return;
    }
}
