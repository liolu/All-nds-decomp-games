/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a7fc();               /* extern */
M2C_UNK func_0206ea88();                 /* extern */
extern s32 *data_020d1254;

void func_0200d994(void *arg0) {
    s32 *temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x9D) != 0) {
        temp_r5 = data_020d1254;
        func_0206ea88(arg0, *temp_r5);
        func_0206a7fc(temp_r5, arg0);
    }
}
