/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e610();          /* extern */
M2C_UNK func_0212e66c();                         /* extern */
s32 func_0213d63c();                       /* extern */
extern void *data_021f538c;
extern M2C_UNK func_0212efdc;

void func_0212e758(void) {
    if (M2C_FIELD(data_021f538c, u8 *, 0x226B) == 0) {
        M2C_FIELD(data_021f538c, u8 *, 0x226B) = 1U;
        if (func_0213d63c(&func_0212efdc) != 2) {
            func_0212e66c(0xB);
            func_0212e610(7, 0, 0, 0x610);
        }
    }
}
