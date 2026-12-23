/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200bbcc();                           /* extern */
M2C_UNK func_02075f4c();          /* extern */

void func_0200b6e4(void *arg0) {
    s16 temp_r0;

    M2C_FIELD(arg0, void **, 0x1B0) = func_0200bbcc(M2C_FIELD(arg0, s32 *, 0x1AC));
    temp_r0                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1B0), s16 *, 6);
    if (temp_r0 != 0) {
        func_02075f4c(temp_r0, 0, 0, 0);
    }
}
