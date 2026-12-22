/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020019c4();                      /* extern */
M2C_UNK func_02002040();              /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
extern M2C_UNK data_020e8d14;

void func_02002110(void *arg0) {
    s32 temp_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r7 = func_02002bec();
    temp_r4 = M2C_FIELD(&data_020e8d14, void **, 8);
loop_1:
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r4;
        M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        func_02002040(temp_r4, arg0);
    } else if (temp_r0 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    } else {
        M2C_FIELD(temp_r4, void **, 0x78) = arg0;
        func_020019c4(arg0);
        M2C_FIELD(temp_r4, void **, 0x78) = NULL;
        goto loop_1;
    }
    func_02002c00(temp_r7);
}
