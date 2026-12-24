#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
M2C_UNK func_02026bdc();             /* extern */
M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
M2C_UNK func_0208b4e0(); /* extern */
M2C_UNK func_ov010_021fd398();                /* extern */
M2C_UNK func_ov010_021fd3f4();                /* extern */
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_ov010_022021a0;
extern M2C_UNK data_ov010_022021b8;
extern M2C_UNK data_ov010_02202238;
extern M2C_UNK data_ov010_02202248;

s32 func_ov010_021fe64c(void *arg0) {
    s32 sp0[68];
    s16 temp_r0;
    s16 temp_r2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AC);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            break;
        case 1:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AE);
                if (temp_r2 == -1) {
                    var_r4 = 2;
                } else {
                    M2C_FIELD(arg0, s16 *, 0x2AA) = temp_r2;
                    M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
                    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 2) {
                        func_ov010_021fd398(arg0);
                        func_ov010_021fd3f4(arg0);
                        func_01ff9878(sp0);
                        func_01ff9880(sp0, &data_ov010_022021a0, &data_ov010_022021b8);
                        func_0208b4e0(arg0 + 0x644, &data_ov010_02202238, 6, sp0);
                        func_0208b4e0(arg0 + 0x664, &data_ov010_02202248, 6, sp0);
                        func_01ff98f8(sp0);
                        func_01ff987c(sp0);
                    }
                    func_02026bdc(arg0 + 0xC, 0x3C);
                }
            }
            break;
    }
    return var_r4;
}
