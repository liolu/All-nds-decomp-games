/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f8bb4();
extern M2C_UNK data_027e028c;

void func_020f929c(void **arg0) {
    u32 var_r6;
    void **var_r5;
    void *var_r4;

    var_r5 = arg0;
    if (M2C_FIELD(&data_027e028c, u8 *, 2) == 0) {
        var_r6 = 0;
        do {
            var_r4 = *var_r5;
            if ((var_r4 != var_r5) && (var_r4 != var_r5)) {
                do {
                    if ((var_r4 != NULL) && (M2C_FIELD(var_r4, u8 *, 8) != 0)) {
                        func_020f8bb4((s32) var_r4);
                    }
                    var_r4 = M2C_FIELD(var_r4, void **, 0);
                } while (var_r4 != var_r5);
            }
            var_r6 += 1;
            var_r5 = (void **) ((s8 *) var_r5 + 8);
        } while (var_r6 < 0x20U);
    }
}
