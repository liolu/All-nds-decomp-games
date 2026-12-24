/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203e40();                      /* extern */
s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_0220733c();                      /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern u8 data_ov001_0221d8dc;
extern M2C_UNK func_ov001_0220dca0;
extern M2C_UNK func_ov001_0220ed30;

void func_ov001_0220db5c(void) {
    if ((func_ov001_02214d44(0) == 0) && ((data_ov001_0221d8dc != 0) || (func_ov001_02214d44(1) == 0)) &&
        (func_ov001_02203fe8() != 0)) {
        func_ov001_02203e40();
        func_ov001_0221524c(0);
        if (data_ov001_0221d8dc == 0) {
            func_ov001_02204398();
            func_ov001_02215510(1, 1);
        }
        func_ov001_0220733c();
        if (data_ov001_0221d8dc == 0) {
            func_ov001_02206ef0(2, 1);
            func_ov001_02206ee4(&func_ov001_0220ed30);
            return;
        }
        func_ov001_02206ef0(0, 0);
        func_ov001_02206ee4(&func_ov001_0220dca0);
    }
}
