/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201db7c();                                /* extern */
s32 func_0202f340();                /* extern */
M2C_UNK func_0202f46c();               /* extern */
M2C_UNK func_0202f7a4();                    /* extern */
M2C_UNK func_0202f854();              /* extern */
s32 func_020396c4();                             /* extern */
extern M2C_UNK data_0205ef8c;
extern M2C_UNK data_0205ef90;
extern M2C_UNK data_0205ef97;

s32 func_0203cd28(void *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r6;
    void **temp_r0;

    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x10) == 0) || (func_0201db7c() == 0)) {
        return 0;
    }
    var_r6  = 1;
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), void ***, 0x718);
    if (temp_r0 != NULL) {
        var_r6 = M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 8)(temp_r0, 1, 0);
    }
    temp_r0_2 = func_020396c4(0x628);
    var_r4    = temp_r0_2;
    if (var_r4 != 0) {
        var_r4 = func_0202f340(temp_r0_2, M2C_FIELD(arg0, void **, 8), 0);
    }
    func_0202f46c(var_r4, var_r6, 1);
    func_0202f7a4(var_r4, 4);
    func_0202f854(var_r4, &data_0205ef8c);
    func_0202f7a4(var_r4, 1);
    func_0202f854(var_r4, &data_0205ef90);
    func_0202f7a4(var_r4, 4);
    func_0202f854(var_r4, &data_0205ef97);
    return var_r4;
}
