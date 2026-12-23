/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02093c80();                      /* extern */
M2C_UNK func_020942d4();              /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern M2C_UNK data_020c911c;

void func_020941d8(void *arg0) {
    s32 temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r7 = func_02094fc8();
    temp_r4 = M2C_FIELD(&data_020c911c, void **, 4);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 8) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
        func_020942d4(temp_r4, arg0);
    } else if (temp_r0 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    } else {
        M2C_FIELD(temp_r4, void **, 0x84) = arg0;
        func_02093c80(arg0);
        M2C_FIELD(temp_r4, void **, 0x84) = NULL;
        goto loop_1;
    }
    func_02094fdc(temp_r7);
}
