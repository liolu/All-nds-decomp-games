#include "m2c.h"

M2C_UNK func_02014f88();           /* extern */
M2C_UNK func_0201548c();           /* extern */
s32 func_02036fdc();                  /* extern */
s32 func_02037010();                  /* extern */
M2C_UNK func_02049ae8();             /* extern */
s32 func_0204d754();                                /* extern */
M2C_UNK func_02094860();                         /* extern */
extern M2C_UNK data_ov002_021d7630;
extern M2C_UNK data_ov002_021d7640;
extern M2C_UNK data_ov002_021d7650;
extern M2C_UNK data_ov002_021d7664;

void func_ov002_0217fe3c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02094860(arg0 + 8);
    if (func_0204d754() != 5) {
        return;
    }
    temp_r4 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x54), &data_ov002_021d7630);
    func_02014f88(temp_r4, 0x60, func_02037010(M2C_FIELD(arg0, s32 *, 0x54), &data_ov002_021d7640));
    func_02049ae8(arg0 + 0x2C, 0);
    temp_r4_2 = func_02036fdc(M2C_FIELD(arg0, s32 *, 0x54), &data_ov002_021d7650);
    func_0201548c(temp_r4_2, 0, func_02037010(M2C_FIELD(arg0, s32 *, 0x54), &data_ov002_021d7664));
}
