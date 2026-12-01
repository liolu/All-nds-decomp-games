#include "m2c.h"

M2C_UNK func_02030ea4(void *);
s32 OS_AllocFromHeap(M2C_UNK, M2C_UNK, s32);
M2C_UNK func_020512b8(M2C_UNK, s32);
M2C_UNK OS_Terminate();
extern M2C_UNK data_0206cf00;

void func_02030e1c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = arg1;
    if (var_r5 & 3) {
        do {
            var_r5 += 1;
        } while (var_r5 & 3);
    }
    func_020512b8(4, M2C_FIELD(&data_0206cf00, s32 *, 4));
    temp_r0                   = OS_AllocFromHeap(4, -1, var_r5);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    func_020512b8(4, M2C_FIELD(&data_0206cf00, s32 *, 4));
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        OS_Terminate();
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0) + var_r5) - 1);
    func_02030ea4(arg0);
}
