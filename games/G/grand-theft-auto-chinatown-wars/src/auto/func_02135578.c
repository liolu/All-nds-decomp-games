/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135210();                            /* extern */
M2C_UNK func_02135460();                 /* extern */
M2C_UNK func_021355e8();                      /* extern */
M2C_UNK func_02135784();                 /* extern */
M2C_UNK func_021358a0();                            /* extern */
M2C_UNK func_021358c4();                            /* extern */
M2C_UNK func_021358f0();      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_021f94c0;
extern M2C_UNK func_0213549c;

void func_02135578(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r7;
    s32 var_r2;

    temp_r7 = func_021366d4();
    if (arg0 == M2C_FIELD(&data_021f94c0, s32 *, 0x28)) {
        func_02135460(arg0, arg1);
    }
    func_021355e8(arg0);
    var_r2 = M2C_FIELD(&data_021f94c0, s32 *, 0x1C);
    if (var_r2 == 0) {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x94) - 4;
    }
    func_021358f0(arg0, &func_0213549c, var_r2);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (0x80 | M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_021358a0();
    func_02135784(arg0, arg2);
    func_021358c4();
    func_02135210();
    func_021366e8(temp_r7);
}
