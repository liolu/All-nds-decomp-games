/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02128364();
extern M2C_UNK data_021f94e4;

s32 *func_021283e4(s32 arg0, s32 arg1) {
    s32 *temp_r4;
    void *var_r5;

    var_r5 = M2C_FIELD(&data_021f94e4, void **, 8);
    if (var_r5 != NULL) {
        do {
            temp_r4 = M2C_FIELD(var_r5, s32 **, 0xA4);
            if ((temp_r4 != NULL) && (*temp_r4 != 0) && (func_02128364(arg0, arg1, (s32) temp_r4) != 0)) {
                return temp_r4;
            }
            var_r5 = M2C_FIELD(var_r5, void **, 0x68);
        } while (var_r5 != NULL);
    }
    return NULL;
}
