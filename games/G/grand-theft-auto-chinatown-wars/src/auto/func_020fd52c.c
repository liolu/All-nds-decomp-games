/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a85ec();                       /* extern */
M2C_UNK func_020a9f54();          /* extern */
M2C_UNK func_020fe70c();                         /* extern */
M2C_UNK func_020fe724();                    /* extern */
extern M2C_UNK data_021ec7a8;

void func_020fd52c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) && (arg1 != -1)) {
        func_020a9f54(func_020a85ec(&data_021ec7a8), arg1, arg2, 0);
    }
    var_r7 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) >= 0) {
        do {
            var_r6 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
                var_r4 = 0;
                do {
                    func_020fe724(M2C_FIELD(arg0, s32 *, 0x210) + var_r4, var_r7);
                    var_r6 += 1;
                    var_r4 += 0x18;
                } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x58));
            }
            var_r7 += 1;
        } while (var_r7 <= (s32) M2C_FIELD(arg0, s32 *, 0x38));
    }
    var_r6_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
        var_r4_2 = 0;
        do {
            func_020fe70c(M2C_FIELD(arg0, s32 *, 0x210) + var_r4_2);
            var_r6_2 += 1;
            var_r4_2 += 0x18;
        } while (var_r6_2 < (s32) M2C_FIELD(arg0, s32 *, 0x58));
    }
}
