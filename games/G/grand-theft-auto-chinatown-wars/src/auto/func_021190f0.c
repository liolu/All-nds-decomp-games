/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211150c();                             /* extern */
s32 func_02114fd4();                /* extern */
s32 func_02114fd8();     /* extern */
s32 func_02115098();          /* extern */
M2C_UNK func_0213506c();   /* extern */
s32 func_02145300();                       /* extern */
extern M2C_UNK data_0216e798;
extern M2C_UNK data_0216e79c;

s32 func_021190f0(s32 arg0, void *arg1, M2C_UNK *arg2, s32 arg3) {
    s32 sp0[8];
    M2C_UNK *var_r4;
    s32 var_r0;
    s32 var_r6;

    var_r4 = arg2;
    var_r6 = arg3;
    if (arg1 == NULL) {
        return 3;
    }
    if (var_r4 == NULL) {
        var_r4 = &data_0216e798;
    }
    if (var_r6 == -1) {
        var_r6 = func_02145300(var_r4);
    }
    func_0213506c(sp0, &data_0216e79c, var_r6);
    var_r0 = func_02115098(arg0, arg1, sp0);
    if (var_r0 == 0) {
        var_r0 = func_02114fd8(arg0, arg1, var_r4, var_r6);
        if (var_r0 == 0) {
            var_r0 = func_02114fd4(arg0, arg1, 0);
            if (var_r0 == 0) {
                M2C_FIELD(arg1, s32 *, 0x14) = (s32) (func_0211150c(0) + 0x2710);
                var_r0                       = 0;
            }
        }
    }
    return var_r0;
}
