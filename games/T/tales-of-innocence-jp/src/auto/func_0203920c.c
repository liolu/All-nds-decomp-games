/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
M2C_UNK func_0203b43c();                    /* extern */
M2C_UNK func_0203b64c();                    /* extern */
M2C_UNK func_020467b4();               /* extern */
M2C_UNK func_0205ba88();                            /* extern */
extern M2C_UNK data_02092d30;
extern M2C_UNK data_02092d3c;
extern M2C_UNK data_02106a6c;

void func_0203920c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = M2C_FIELD(&data_02106a6c, s32 *, 4);
    func_020467b4(func_02012524(temp_r4, &data_02092d30), arg0 + 0x2B2C, 0x300);
    temp_r7 = func_02012524(temp_r4, &data_02092d3c);
    if (arg1 != 0) {
        func_0203b64c(arg0, temp_r4);
        func_02011b48();
        func_02011d10(func_02011b80(), 4, temp_r7, 0x1C0, 0x20);
    } else {
        func_0203b43c(arg0, temp_r4);
        func_02011b48();
        func_02011d10(func_02011b80(), 4, temp_r7, 0x180, 0x20);
    }
    func_0205ba88();
}
