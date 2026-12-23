/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */
M2C_UNK func_020799dc();                 /* extern */
extern M2C_UNK data_020cbd94;

void func_0207ac30(s32 arg0, s32 arg1) {
    void *var_r5;
    void *var_r5_2;

    var_r5 = *M2C_FIELD(&data_020cbd94, void ***, 8);
    if (var_r5 != NULL) {
        do {
            if (M2C_FIELD(var_r5, u8 *, 0x1F) == arg0) {
                if (arg1 != 0) {
                    func_020799a8(var_r5, 0x80);
                } else {
                    func_020799dc(var_r5, 0x80);
                }
            }
            var_r5 = M2C_FIELD(var_r5, void **, 8);
        } while (var_r5 != NULL);
    }
    var_r5_2 = *M2C_FIELD(&data_020cbd94, void ***, 4);
    if (var_r5_2 != NULL) {
        do {
            if (M2C_FIELD(var_r5_2, u8 *, 0x1F) == arg0) {
                if (arg1 != 0) {
                    func_020799a8(var_r5_2, 0x80);
                } else {
                    func_020799dc(var_r5_2, 0x80);
                }
            }
            var_r5_2 = M2C_FIELD(var_r5_2, void **, 8);
        } while (var_r5_2 != NULL);
    }
}
