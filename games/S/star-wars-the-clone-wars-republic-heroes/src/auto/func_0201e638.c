/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201e67c();                      /* extern */
s32 func_020648a0();         /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_0209f990;
extern M2C_UNK data_020a383c;

void *func_0201e638(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a383c;
    var_r0                         = func_0206ab28(0x48);
    if (var_r0 != 0) {
        var_r0 = func_020648a0(var_r0, M2C_FIELD(&data_0209f990, s32 *, 4), 1, 1, 0x20);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    func_0201e67c(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
