/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d0c4();                       /* extern */
M2C_UNK func_ov001_02212e2c();                   /* extern */
M2C_UNK func_ov001_02212e7c();                      /* extern */
extern M2C_UNK func_ov001_022136b4;

void func_ov001_022136fc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov001_02212e7c();
        func_ov001_02212e2c(0xA);
        return;
    }
    if (func_0213d0c4(&func_ov001_022136b4) != 0) {
        func_ov001_02212e7c();
        func_ov001_02212e2c(0xA);
        return;
    }
    func_ov001_02212e2c(1);
}
