/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cdaf4();                 /* extern */
M2C_UNK func_020cdc34();                            /* extern */
s32 func_020cef68();                                /* extern */
M2C_UNK func_020cef7c();                         /* extern */
extern M2C_UNK data_02115760;

void func_020cdf40(s32 arg0) {
    s32 temp_r6;
    void *temp_r4;

    temp_r6 = func_020cef68();
    temp_r4 = *M2C_FIELD(&data_02115760, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020cdaf4(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_020cdc34();
    func_020cef7c(temp_r6);
}
