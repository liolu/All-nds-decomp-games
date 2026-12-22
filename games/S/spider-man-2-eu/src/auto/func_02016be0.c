/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02015eb0();           /* extern */
M2C_UNK func_0201f6b0();             /* extern */
M2C_UNK func_02035710();            /* extern */
M2C_UNK func_020364b4();      /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_020770a4;
extern M2C_UNK data_0210ef40;

void *func_02016be0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, M2C_UNK *arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    void **temp_r0_3;

    func_0201f6b0(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ef40;
    temp_r0                        = func_0203a32c(0x38);
    var_r1                         = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_02015eb0(temp_r0, arg1, 0);
    }
    func_020364b4(arg0 + 0x18, var_r1, arg5);
    temp_r0_2 = func_0203a32c(0x38);
    var_r1_2  = temp_r0_2;
    if (var_r1_2 != 0) {
        var_r1_2 = func_02015eb0(temp_r0_2, arg2, 0);
    }
    func_020364b4(arg0 + 0x40, var_r1_2, &data_020770a4);
    M2C_FIELD(arg0, s32 *, 0x68) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C) = arg4;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_02035710(M2C_FIELD(arg0, void ***, 0x38), 2);
    func_02035710(M2C_FIELD(arg0, void ***, 0x60), 2);
    if (arg3 == 3) {
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x38);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_3, 1);
    }
    return arg0;
}
