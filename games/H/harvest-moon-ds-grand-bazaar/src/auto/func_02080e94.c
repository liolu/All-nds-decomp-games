#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
M2C_UNK func_02080f40();                            /* extern */
extern M2C_UNK data_0226e248;

void func_02080e94(void) {
    if ((M2C_FIELD(&data_0226e248, s32 *, 0) != 0) && (M2C_FIELD(&data_0226e248, s32 *, 8) != 0)) {
        func_02080f40();
        func_0200a82c(M2C_FIELD(&data_0226e248, s32 *, 0));
        func_0200a82c(M2C_FIELD(&data_0226e248, s32 *, 8));
        M2C_FIELD(&data_0226e248, s32 *, 0) = 0;
        M2C_FIELD(&data_0226e248, s32 *, 8) = 0;
    }
}
