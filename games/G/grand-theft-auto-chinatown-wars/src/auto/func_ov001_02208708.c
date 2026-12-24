/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203e40();                      /* extern */
M2C_UNK func_ov001_02204804();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_0220713c();                          /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern u8 data_ov001_0221d894;
extern M2C_UNK func_ov001_022087cc;
extern M2C_UNK func_ov001_02208cec;
extern M2C_UNK func_ov001_02208e38;

void func_ov001_02208708(void) {
    if ((func_ov001_02214d44(0) == 0) && (func_ov001_0220713c() != 0)) {
        func_ov001_02204804();
        func_ov001_02203e40();
        func_ov001_0221524c(0);
        func_ov001_02215510(0, 0x15);
        func_ov001_02206ef0(0, 1);
        if (data_ov001_0221d894 == 0) {
            func_ov001_02206ee4(&func_ov001_02208e38);
            return;
        }
        if (data_ov001_0221d894 == 2) {
            func_ov001_02206ee4(&func_ov001_02208cec);
            return;
        }
        func_ov001_02206ee4(&func_ov001_022087cc);
    }
}
