#include "m2c.h"

M2C_UNK func_02051644();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
M2C_UNK func_02054260();                            /* extern */
M2C_UNK func_020a5d74();                         /* extern */
M2C_UNK func_020a5e98();                            /* extern */
extern s32 data_020dff14;

void *func_020548dc(void *arg0) {
    s32 var_r5;
    s32 var_r6;

    func_02054260();
    func_020a5d74(M2C_FIELD(arg0, s32 *, 0x20));
    func_020a5e98();
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_02051644(M2C_FIELD(arg0, s32 *, 0x24));
        var_r6 = 0;
        var_r5 = 0;
        do {
            if (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + var_r5), s32 *, 4) != 0) {
                func_02051644();
            }
            var_r6 += 1;
            var_r5 += 0xC;
        } while (var_r6 < 6);
        func_02051644(M2C_FIELD(arg0, s32 *, 0x20));
        func_02051644(M2C_FIELD(arg0, s32 *, 0x1C));
        func_02051644(M2C_FIELD(arg0, s32 *, 0x18));
        func_02051660(M2C_FIELD(arg0, s32 *, 0x14));
        func_02051660(M2C_FIELD(arg0, s32 *, 0x10));
        func_02051644(M2C_FIELD(arg0, s32 *, 0xC));
    }
    data_020dff14 = 0;
    return arg0;
}
