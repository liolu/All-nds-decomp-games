/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202ee08();                  /* extern */
void *func_02031d84();                       /* extern */
void *func_020340c0(); /* extern */
void *func_0203c9c8();               /* extern */
s32 func_02073f8c();                       /* extern */
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_02136fa8;
extern M2C_UNK data_0213a1f8;

s32 func_02068c80(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *var_r0_2;
    void *var_r4;

    temp_r0 = func_02073f8c(&data_02136fa8);
    if (temp_r0 != 0) {
        if (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) & 4) {
            var_r0_2 = func_02031d84(0x60);
            if (var_r0_2 != NULL) {
                var_r0_2 = func_020340c0(var_r0_2, arg0, temp_r0, arg2);
            }
            if (var_r0_2 != NULL) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        temp_r0_2 = func_02031d84(0x2A0);
        var_r4    = temp_r0_2;
        if (var_r4 != NULL) {
            var_r4 = func_0203c9c8(temp_r0_2, 2);
        }
        if (var_r4 != NULL) {
            M2C_FIELD(var_r4, s32 *, 0x29C) = func_0202ee08(&data_0211cae0, temp_r0);
        }
        temp_r0_3 = func_02031d84(0x60);
        if (temp_r0_3 != NULL) {
            func_020340c0(temp_r0_3, arg0, temp_r0, arg2);
        }
        return 1;
    }
    return 0;
}
