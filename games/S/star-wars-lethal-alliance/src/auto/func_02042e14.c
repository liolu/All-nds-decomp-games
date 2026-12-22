#include "m2c.h"

M2C_UNK func_0200356c();       /* extern */
M2C_UNK func_02082324();                            /* extern */
void *func_0208305c();                              /* extern */
s32 func_020abe9c();                                /* extern */
M2C_UNK func_020c4f04();                /* extern */
extern s32 data_020ec2f8;

void func_02042e14(M2C_UNK arg0) {
    void *temp_r0;

    if (data_020ec2f8 == 0) {
        func_02082324();
    }
    temp_r0 = func_0208305c();
    if (temp_r0 == NULL) {
        return;
    }
    func_020c4f04(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), s32 *, 0x90) + 0x58, 0);
    func_0200356c(func_020abe9c(), 0, arg0);
}
