/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020642d8();                      /* extern */
M2C_UNK func_020642f8();                      /* extern */

void func_0203b3e4(void *arg0, s32 arg1) {
    s32 var_r3;
    void *temp_r2;

    if ((arg1 != 0) || (M2C_FIELD(arg0, s32 *, 0x1E4) == 0xD)) {
        var_r3 = 0;
        do {
            temp_r2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0xB0);
            var_r3 += 1;
            if (temp_r2 != NULL) {
                M2C_FIELD(temp_r2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x18) + 0x5000);
            }
        } while (var_r3 < 0x38);
        func_020642f8(arg0 + 0xA8);
        return;
    }
    func_020642d8(arg0 + 0xA8);
}
