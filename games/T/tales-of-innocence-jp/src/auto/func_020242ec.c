/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02023c14();                            /* extern */
s32 func_02024c10();                                /* extern */
M2C_UNK func_0202568c();          /* extern */
extern M2C_UNK data_02101f5c;

void func_020242ec(void) {
    if (func_02024c10() & 1) {
        func_02023c14();
        if ((M2C_FIELD(&data_02101f5c, s32 *, 0x34) != 0) && (M2C_FIELD(&data_02101f5c, s32 *, 4) != 0)) {
            func_0202568c(M2C_FIELD(&data_02101f5c, s32 *, 4), 8, 3, 5);
            M2C_FIELD(&data_02101f5c, s32 *, 0x48) = 7;
        }
        M2C_FIELD(&data_02101f5c, s32 *, 0x34) = 0;
    }
}
