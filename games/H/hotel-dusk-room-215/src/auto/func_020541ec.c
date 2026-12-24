#include "m2c.h"

M2C_UNK func_02007910();                   /* extern */
s32 func_02029734();                             /* extern */
M2C_UNK func_0204da1c();          /* extern */
M2C_UNK func_0204dcec();                   /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_020541ec(void *arg0) {
    if (func_02029734(M2C_FIELD(arg0, s32 *, 0x1F8)) == 0xA) {
        return;
    }
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
}
