/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203e40();                      /* extern */
s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206adc();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern u8 data_ov001_0221d8ac;
extern M2C_UNK func_ov001_022099bc;
extern M2C_UNK func_ov001_0220ed30;

void func_ov001_0220987c(void) {
    s32 var_r0;

    if ((func_ov001_02214d44(0) == 0) && ((data_ov001_0221d8ac != 0) || (func_ov001_02214d44(1) == 0)) &&
        (func_ov001_02203fe8() != 0)) {
        if (data_ov001_0221d8ac != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_ov001_02206adc(var_r0);
        func_ov001_02203e40();
        func_ov001_0221524c(0);
        if (data_ov001_0221d8ac == 0) {
            func_ov001_02204398();
            func_ov001_02215510(1, 1);
        }
        func_ov001_02215510(0, 0x15);
        if (data_ov001_0221d8ac == 0) {
            func_ov001_02206ef0(2, 1);
            func_ov001_02206ee4(&func_ov001_0220ed30);
            return;
        }
        func_ov001_02206ef0(0, 0);
        func_ov001_02206ee4(&func_ov001_022099bc);
    }
}
