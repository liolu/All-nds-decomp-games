/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
s32 func_0208e268();                        /* extern */
s32 func_0208e5f4();                        /* extern */
extern M2C_UNK data_020d5b88;

s32 func_0208e620(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 var_r4;
    void *var_r0;
    void *var_r1;

    var_r4 = 0;
    sp0    = func_01fff934();
    if (func_0208e5f4(arg1, arg2) == 0) {
        var_r1 = M2C_FIELD(&data_020d5b88, void **, 0);
        if (var_r1 == NULL) {
            M2C_FIELD(&data_020d5b88, void **, 0) = arg0;
            M2C_FIELD(&data_020d5b88, void **, 4) = arg0;
            M2C_FIELD(&data_020d5b88, s32 *, 0xC) = 0;
            M2C_FIELD(&data_020d5b88, s16 *, 0xA) = 0;
            M2C_FIELD(&data_020d5b88, s16 *, 8)   = 0;
        } else {
            var_r0 = M2C_FIELD(var_r1, void **, 4);
            if (var_r0 != NULL) {
                do {
                    var_r1 = var_r0;
                    var_r0 = M2C_FIELD(var_r0, void **, 4);
                } while (var_r0 != NULL);
            }
            M2C_FIELD(var_r1, void **, 4) = arg0;
            M2C_FIELD(arg0, void **, 8)   = var_r1;
        }
        M2C_FIELD(arg0, s32 *, 0)    = func_0208e268(arg1, arg2);
        var_r4                       = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
    }
    func_01fff948(sp0);
    return var_r4;
}
