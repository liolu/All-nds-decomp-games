#include "m2c.h"

s32 func_02009854();                       /* extern */
s32 func_02032d54();                          /* extern */
s32 func_02033024();                          /* extern */
s32 func_02033144();                          /* extern */
s32 func_0203314c();                          /* extern */
M2C_UNK func_0209b09c();          /* extern */
s32 func_020b3b60();                       /* extern */
extern s32 data_020fd6cc;
extern s32 data_020fd6d8;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fd8fc;
extern M2C_UNK data_020fddd4;

void func_02032c7c(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        var_r4 = 0;
    }
    if (func_02009854(&data_020fd85a) == 0) {
        var_r4                      = 1;
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    }
    if (var_r4 != 0) {
        var_r4 = func_02033024(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02033144(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_02032d54(arg0);
    }
    if (var_r4 != 0) {
        var_r4 = func_0203314c(arg0);
    }
    if (func_020b3b60(&data_020fddd4) != -1) {
        return;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0209b09c(&data_020fd8fc, 1);
    func_02009854(&data_020fd85a);
    data_020fd6cc = data_020fd6d8;
}
