/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
s32 func_021009f4();                                /* extern */
u32 func_02100e8c();                           /* extern */
M2C_UNK func_0210182c();                         /* extern */
M2C_UNK func_02101fdc();                    /* extern */
M2C_UNK func_02111a00();                         /* extern */
M2C_UNK func_02136ce8();            /* extern */
M2C_UNK func_02136d00();          /* extern */
extern void *data_021f20bc;

s32 func_021012ec(u16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r4;

    if (arg0 == NULL) {
        return 0;
    }
    if ((func_021006c0() != 0) || (M2C_FIELD(data_021f20bc, s32 *, 0x24) != 0)) {
        return 0;
    }
    M2C_FIELD(data_021f20bc, s32 *, 0x70) = arg2;
    M2C_FIELD(data_021f20bc, s32 *, 0x74) = arg3;
    if ((arg0 == NULL) || (*arg0 == 0)) {
        var_r4 = 0;
    } else {
        func_02136ce8(0, data_021f20bc + 0x2E, 0x34);
        if (func_02100e8c(arg0) <= 0x19U) {
            var_r4 = func_02100e8c(arg0);
        } else {
            var_r4 = 0x19;
        }
        func_02136d00(arg0, data_021f20bc + 0x2E, var_r4 * 2);
    }
    M2C_FIELD((data_021f20bc + (var_r4 * 2)), s16 *, 0x2E) = 0;
    if (func_021009f4() != 4) {
        func_02101fdc(2, 0xFFFF1596);
        return 1;
    }
    func_0210182c(1);
    func_02111a00(M2C_FIELD(data_021f20bc, s32 *, 0x68));
    return 1;
}
