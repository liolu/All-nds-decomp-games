/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02101860();               /* extern */
M2C_UNK func_ov001_0210343c();                      /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_ov001_02250380;

void func_ov001_0213c570(void) {
    if (func_ov001_0212fde0(0xDAD) != 0) {
        func_ov001_0212fdbc(0xDAD);
    }
    func_ov001_0210343c();
    func_ov001_02101860(0x14);
    M2C_FIELD(&data_ov001_02250380, s8 *, 2) = 0;
}
