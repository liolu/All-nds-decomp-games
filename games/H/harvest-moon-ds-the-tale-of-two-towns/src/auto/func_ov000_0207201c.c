/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
s32 func_ov000_020715ec();                          /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK func_ov000_02072098;
extern M2C_UNK func_ov000_0207c3a4;

void func_ov000_0207201c(void) {
    s32 temp_r0;

    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    temp_r0 = func_ov000_020715ec();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov000_02071564(0, 1);
            func_ov000_02071554(&func_ov000_02072098);
            return;
        case 1:
            func_ov000_02071564(1, 1);
            func_ov000_02071554(&func_ov000_0207c3a4);
            return;
    }
}
