/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
s32 func_020d221c();                /* extern */
s32 func_020d2784();                /* extern */
extern M2C_UNK data_02117908;

s32 func_020d27c4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 var_r8;
    void *var_r0;
    void *var_r1;

    var_r8  = 0;
    temp_r4 = func_020cea44();
    if (func_020d2784(arg1, arg2) == 0) {
        var_r1 = M2C_FIELD(&data_02117908, void **, 0);
        if (var_r1 == NULL) {
            M2C_FIELD(&data_02117908, void **, 0) = arg0;
            M2C_FIELD(&data_02117908, void **, 4) = arg0;
            M2C_FIELD(&data_02117908, s32 *, 0xC) = 0;
            M2C_FIELD(&data_02117908, s16 *, 0xA) = 0;
            M2C_FIELD(&data_02117908, s16 *, 8)   = 0;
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
        M2C_FIELD(arg0, s32 *, 0)    = func_020d221c(arg1, arg2);
        var_r8                       = 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
    }
    func_020cea58(temp_r4);
    return var_r8;
}
