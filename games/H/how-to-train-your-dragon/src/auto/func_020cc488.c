/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc4f8();                      /* extern */
M2C_UNK func_020cdd88(); /* extern */
M2C_UNK func_020cdfbc();                      /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
extern void *data_021156c0;
extern M2C_UNK func_020cc3bc;

void func_020cc488(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_020cef68();
    if (data_021156c0 == NULL) {
        data_021156c0 = arg0;
        func_020cc4f8(arg0 + 0xC4);
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        temp_r4                      = (arg1 - 0xE4) & ~3;
        func_020cdd88(arg0, &func_020cc3bc, arg0, arg0 + 0xE4 + temp_r4, temp_r4, 0);
        func_020cdfbc(arg0);
    }
    func_020cef7c(temp_r6);
}
