/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
s32 func_ov001_0220713c();                          /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern M2C_UNK data_ov001_0221d8a4;
extern M2C_UNK func_ov001_0220815c;
extern M2C_UNK func_ov001_02208614;
extern M2C_UNK func_ov001_02208e38;

void func_ov001_02209280(void) {
    if (((M2C_FIELD(&data_ov001_0221d8a4, u8 *, 0) == 0) && (M2C_FIELD(&data_ov001_0221d8a4, u8 *, 1) != 0)) ||
        (func_ov001_0220713c() != 0)) {
        func_ov001_0221524c(0);
        func_ov001_02215510(0, 0x15);
        if (M2C_FIELD(&data_ov001_0221d8a4, u8 *, 1) == 0) {
            func_ov001_02204398();
            func_ov001_02215510(1, 1);
        }
        func_ov001_02206ef0(0, 1);
        if (M2C_FIELD(&data_ov001_0221d8a4, u8 *, 0) != 0) {
            func_ov001_02206ee4(&func_ov001_02208e38);
            return;
        }
        if (M2C_FIELD(&data_ov001_0221d8a4, u8 *, 1) == 0) {
            func_ov001_02215510(1, 1);
            func_ov001_02206ee4(&func_ov001_0220815c);
            return;
        }
        func_ov001_02206ee4(&func_ov001_02208614);
    }
}
