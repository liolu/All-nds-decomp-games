/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdf40();                      /* extern */
M2C_UNK func_020ce4d8();              /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
extern M2C_UNK data_02115784;

void func_020ce3dc(void *arg0) {
    s32 temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r7 = func_020cef68();
    temp_r4 = M2C_FIELD(&data_02115784, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_020ce4d8(temp_r4, arg0);
    } else if (temp_r0 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r4, void **, 0x84) = arg0;
        func_020cdf40(arg0);
        M2C_FIELD(temp_r4, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_020cef7c(temp_r7);
}
