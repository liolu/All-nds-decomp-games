/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d2cc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
s32 func_ov000_02071c2c();                          /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
M2C_UNK func_ov000_0208191c(); /* extern */
extern s8 data_ov000_0208ece4;
extern M2C_UNK func_ov000_0207bc58;
extern M2C_UNK func_ov000_0207be48;

void func_ov000_0207bdb8(void) {
    s32 temp_r0;

    temp_r0 = func_ov000_02071c2c();
    switch (temp_r0) {                              /* irregular */
        case 1:
            data_ov000_0208ece4 = 1;
            func_ov000_02071554(&func_ov000_0207bc58);
            return;
        case 4:
            data_ov000_0208ece4 = 0;
            func_ov000_02080728();
            func_ov000_020806c0(9);
            func_ov000_0208191c(0xD, 1, 1, -1, 0);
            func_ov000_0206d2cc();
            func_ov000_02071554(&func_ov000_0207be48);
            return;
    }
}
