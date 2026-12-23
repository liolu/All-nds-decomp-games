/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02081c78();                            /* extern */
s32 func_0208f380();                       /* extern */
extern s32 data_020ce228;
extern M2C_UNK func_02081bd0;

void func_02081c24(void) {
    if (func_0208f380(&func_02081bd0) == 2) {
        func_02080d70(3);
        return;
    }
    if ((u32) (data_020ce228 - 1) <= 1U) {
        func_02081c78();
        return;
    }
    func_02080d70(1);
}
