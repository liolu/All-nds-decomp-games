/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd6d4();                      /* extern */
M2C_UNK func_020cdebc();              /* extern */
s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
extern M2C_UNK data_02115988;

void func_020cdd2c(void *arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r7;

    temp_r4 = func_020cea44();
    temp_r7 = M2C_FIELD(&data_02115988, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r7;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_020cdebc(temp_r7, arg0);
    } else if (temp_r0 == temp_r7) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r7, void **, 0x84) = arg0;
        func_020cd6d4(arg0);
        M2C_FIELD(temp_r7, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_020cea58(temp_r4);
}
