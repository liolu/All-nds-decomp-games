/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203f94();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02214d5c();    /* extern */
extern u8 data_ov001_0221d8e4;
extern M2C_UNK func_ov001_0220e014;

void func_ov001_0220dfcc(void) {
    if (func_ov001_02214d44(1) == 0) {
        if (data_ov001_0221d8e4 == 0) {
            func_ov001_02203f94();
        }
        if (data_ov001_0221d8e4 == 0) {
            func_ov001_02214d5c(3, 1, 1, 8);
        }
        func_ov001_02214d5c(3, 0, 0x14, 8);
        func_ov001_02206ee4(&func_ov001_0220e014);
    }
}
