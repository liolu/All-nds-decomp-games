/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02050fdc();                   /* extern */
M2C_UNK func_02051024();              /* extern */
s32 func_020dab50();                        /* extern */
M2C_UNK func_020deed0();                         /* extern */
s32 func_020deee8();                         /* extern */
M2C_UNK func_020df850();                    /* extern */
M2C_UNK func_020df958();                         /* extern */
s32 func_020df984();                        /* extern */
extern M2C_UNK data_021214d4;

u8 func_02050cdc(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    s32 var_r4;

    func_02050fdc(&data_021214d4);
    if (func_020dab50(M2C_FIELD(M2C_FIELD(arg2, void **, 0x18), s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        temp_r0 = func_020deee8(0x1C);
        var_r4  = temp_r0;
        if (var_r4 != 0) {
            var_r4 = func_020df984(temp_r0, M2C_FIELD(M2C_FIELD(arg2, void **, 0x18), s32 *, 0x14));
        }
        if (var_r4 != 0) {
            func_02051024(&data_021214d4, var_r4);
            func_020df850(var_r4, M2C_FIELD(arg0, s32 *, 0xC));
            if (var_r4 != 0) {
                func_020df958(var_r4);
                func_020deed0(var_r4);
            }
        }
    }
    return M2C_FIELD(&data_021214d4, u8 *, 0x14);
}
