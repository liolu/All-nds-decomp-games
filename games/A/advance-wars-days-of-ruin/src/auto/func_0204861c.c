#include "m2c.h"

M2C_UNK func_020377c4();                      /* extern */
M2C_UNK func_020484b8();                 /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcbf8;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccb0;

void func_0204861c(void *arg0) {
    s32 var_r4;

    if (arg0 == NULL) {
        func_020640a8(&data_020fccb0, &data_020fcca4, &data_020fcbf8, 0x69);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            func_020484b8(arg0, var_r4);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    func_020377c4(M2C_FIELD(arg0, void **, 0x14));
    func_020377c4(arg0);
}
