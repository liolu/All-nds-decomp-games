/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207a3bc();                            /* extern */
M2C_UNK func_0207a408();       /* extern */
M2C_UNK func_0207a47c();                            /* extern */
M2C_UNK func_0207a4a0();                            /* extern */
M2C_UNK func_0207a4f8();       /* extern */
M2C_UNK func_0207a56c();                            /* extern */
M2C_UNK func_0207a69c();                         /* extern */
M2C_UNK func_0207a704();                         /* extern */
M2C_UNK func_0207a76c();                            /* extern */
M2C_UNK func_0207a7c4();       /* extern */
M2C_UNK func_0207a838();                            /* extern */

void func_02068a8c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    switch (arg3) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_0207a56c();
                func_0207a4f8(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2);
                func_0207a4a0();
                return;
            }
            func_0207a704(M2C_FIELD(arg0, s32 *, 0xC));
            return;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_0207a47c();
                func_0207a408(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2);
                func_0207a3bc();
                return;
            }
            func_0207a69c(M2C_FIELD(arg0, s32 *, 0xC));
            return;
        case 0:
            func_0207a838();
            func_0207a7c4(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg2);
            func_0207a76c();
            return;
    }
}
