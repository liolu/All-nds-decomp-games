#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_ov002_020dc068(); /* extern */
M2C_UNK func_ov002_020ecc84(); /* extern */
extern M2C_UNK data_ov002_020f2990;

void *func_ov002_020be1e0(void *arg0) {
    s32 var_r8;
    void *temp_r0;
    void *var_r9;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f2990;
    var_r8                         = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x12) > 0) {
        var_r9 = arg0;
        do {
            temp_r0 = M2C_FIELD(var_r9, void **, 0x34);
            if (temp_r0 != NULL) {
                func_ov002_020ecc84(M2C_FIELD(temp_r0, s32 *, 0x20), 2, 3, 0);
                func_ov002_020dc068(M2C_FIELD(var_r9, void **, 0x34), 0xE, 8);
            }
            var_r8 += 1;
            var_r9 += 0x18;
        } while (var_r8 < (s32) M2C_FIELD(arg0, u16 *, 0x12));
    }
    func_0204e410(arg0);
    return arg0;
}
