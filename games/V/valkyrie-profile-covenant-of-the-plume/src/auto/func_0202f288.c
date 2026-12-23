#include "engine.h"
#include "m2c.h"

s32 func_0202ce48(s32, s32, s32);
void func_0202ce80(M2C_UNK, M2C_UNK);
s32 func_0202edc4(M2C_UNK, M2C_UNK, s32 *);
void *func_0202f248(void *);
void func_0202f364(M2C_UNK, M2C_UNK);

extern M2C_UNK data_02097608;
extern M2C_UNK data_0209762c;
extern M2C_UNK data_02097654;
extern M2C_UNK data_020b33c0;

s32 func_0202f288(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    *(M2C_UNK *) arg2 = 0;
    if (arg0 == 0) {
        func_0202ce80(0, (s32) &data_02097608);
        *(M2C_UNK *) arg2 = -2;
        return 0;
    }
    temp_r0 = func_0202ce48(0x58, arg0, arg1);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = (s32) func_0202f248((void *) temp_r0);
    }
    if (var_r4 == 0) {
        func_0202ce80(0, (s32) &data_0209762c);
        *(M2C_UNK *) arg2 = -3;
        return 0;
    }
    temp_r0_2                      = func_0202edc4(var_r4 + 0x14, 0x40, &sp0);
    M2C_FIELD(var_r4, s32 *, 0x10) = temp_r0_2;
    if ((temp_r0_2 == 0) || (sp0 != 0)) {
        func_0202ce80(0, (s32) &data_02097654);
        *(M2C_UNK *) arg2 = -1;
        func_0202f364(var_r4, (s32) &data_020b33c0);
        return 0;
    }
    return var_r4;
}
