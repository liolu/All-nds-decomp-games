/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b9b4();          /* extern */
M2C_UNK func_0210ba10();                         /* extern */
s32 func_0211bde4();                       /* extern */
extern void *data_0216302c;
extern M2C_UNK func_0210c388;

void func_0210bb04(void) {
    if (M2C_FIELD(data_0216302c, u8 *, 0x226B) == 0) {
        M2C_FIELD(data_0216302c, u8 *, 0x226B) = 1U;
        if (func_0211bde4(&func_0210c388) != 2) {
            func_0210ba10(0xB);
            func_0210b9b4(7, 0, 0, 0x610);
        }
    }
}
