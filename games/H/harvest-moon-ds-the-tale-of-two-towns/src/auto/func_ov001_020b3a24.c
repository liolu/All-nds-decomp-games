/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0211a814();      /* extern */
M2C_UNK func_ov001_02159f64();                      /* extern */

void func_ov001_020b3a24(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xBB8:
            return;
        case 0xBB9:
            func_ov001_0211a814(0x84, 0x6E);
            func_ov001_0211a814(0x85, 0x6D);
            func_ov001_0211a814(0x8C, 0x52);
            func_ov001_0211a814(0x8D, 0x5D);
            return;
        case 0xBBA:
            func_ov001_02159f64();
            func_ov001_02101860(0x21);
            return;
    }
}
