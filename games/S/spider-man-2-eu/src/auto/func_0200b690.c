/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b60c();                      /* extern */
M2C_UNK func_0201ad20(); /* extern */
M2C_UNK func_0201f468();        /* extern */
s32 func_0201f77c();                                /* extern */
s32 func_02032a9c();             /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_02072c7c;
extern M2C_UNK data_02078290;
extern M2C_UNK data_0210bbb8;

void *func_0200b690(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r4;

    func_0201ad20(arg0, &data_02078290, arg2, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210bbb8;
    M2C_FIELD(arg0, s32 *, 0x54)   = arg1;
    func_0200b60c(arg0);
    var_r4 = func_0203a32c(0x28);
    if (var_r4 != 0) {
        var_r4 = func_02032a9c(var_r4, &data_02072c7c, func_0201f77c());
    }
    func_0201f468(arg0, var_r4, 1);
    return arg0;
}
