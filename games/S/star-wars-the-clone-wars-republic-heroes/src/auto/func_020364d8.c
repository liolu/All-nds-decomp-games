/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204cf34();                   /* extern */
M2C_UNK func_0207785c();                         /* extern */
extern void *data_0208da34;
extern M2C_UNK data_020adbcc;

void func_020364d8(void *arg0) {
    if (M2C_FIELD(data_0208da34, u8 *, 9) != 0) {
        func_0204cf34(&data_020adbcc);
    }
    func_0207785c(M2C_FIELD(arg0, s32 *, 4) + 0x10);
}
