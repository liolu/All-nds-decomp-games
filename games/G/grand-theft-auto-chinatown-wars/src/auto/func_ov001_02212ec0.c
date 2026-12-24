/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
s32 func_ov001_02212f08();                          /* extern */
s32 func_ov001_02212f74();                          /* extern */
extern M2C_UNK data_ov001_0221d940;

void func_ov001_02212ec0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e7c();
        func_ov001_02212e2c(9);
        return;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d940, void **, 4), s32 *, 0x13AC) != 0) {
        if (func_ov001_02212f08() == 0) {
            func_ov001_02212e2c(9);
        }
    } else if (func_ov001_02212f74() == 0) {
        func_ov001_02212e2c(9);
    }
}
