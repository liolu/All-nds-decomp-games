/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003a0c();              /* extern */
s32 func_02004ef0();                                /* extern */
M2C_UNK func_ov003_02275554();    /* extern */
s32 func_ov003_022755e0();         /* extern */
M2C_UNK func_ov003_02275aa0(); /* extern */
extern M2C_UNK data_ov003_022a996c;
extern M2C_UNK data_ov003_022a997c;
extern M2C_UNK data_ov003_022a9990;
extern M2C_UNK data_ov003_022a9998;
extern M2C_UNK data_ov003_022a999c;
extern M2C_UNK data_ov003_022a99a0;
extern M2C_UNK data_ov003_022a99a8;

void func_ov003_022757a4(M2C_UNK arg0) {
    M2C_UNK *var_r3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r5;

    func_ov003_02275554(arg0, &data_ov003_022a9990);
    temp_r7 = func_02004ef0();
    func_ov003_02275554(arg0, &data_ov003_022a997c);
    temp_r6 = func_02004ef0();
    func_ov003_02275554(arg0, &data_ov003_022a9998);
    temp_r5 = func_02004ef0();
    func_ov003_02275554(arg0, &data_ov003_022a999c);
    temp_r8 = func_02004ef0();
    temp_r0 = func_ov003_022755e0(1, temp_r6, temp_r5);
    if (temp_r0 == -1) {
        return;
    }
    func_ov003_02275554(arg0, &data_ov003_022a99a0);
    var_r5    = func_02004ef0();
    temp_r0_2 = func_02003a0c(arg0, &data_ov003_022a99a8);
    if (temp_r0_2 == 0) {
        var_r3 = &data_ov003_022a996c;
        var_r5 = 0;
    } else {
        var_r3 = temp_r0_2 + 6;
    }
    func_ov003_02275aa0(temp_r0, temp_r7, temp_r8, var_r3, var_r5);
}
