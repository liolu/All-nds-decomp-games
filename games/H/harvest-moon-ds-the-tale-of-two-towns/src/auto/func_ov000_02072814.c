/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov000_0206d244();                          /* extern */
M2C_UNK func_ov000_0206d2cc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_0208191c(); /* extern */
extern M2C_UNK func_ov000_0207287c;
extern M2C_UNK func_ov000_020729c0;

void func_ov000_02072814(void) {
    s32 temp_r0;

    temp_r0 = func_ov000_0206d244();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov000_020806c0(7);
            func_ov000_02071554(&func_ov000_0207287c);
            return;
        case 1:
            func_ov000_020806c0(6);
            func_ov000_0208191c(0x18, 0, 1, -1, 0);
            func_ov000_0206d2cc();
            func_ov000_02071554(&func_ov000_020729c0);
            return;
    }
}
