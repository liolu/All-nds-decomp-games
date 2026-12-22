#include "m2c.h"

M2C_UNK func_02082324();                            /* extern */
void *func_0208305c();                              /* extern */
extern s32 data_020ec2f8;

void func_02042dcc(M2C_UNK arg0) {
    void **temp_r0_2;
    void *temp_r0;

    if (data_020ec2f8 == 0) {
        func_02082324();
    }
    temp_r0 = func_0208305c();
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), void ***, 0x90);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x3C)(temp_r0_2, arg0);
}
