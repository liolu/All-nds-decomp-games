/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov004_02136c00();                      /* extern */
s32 func_ov004_02136d78();                          /* extern */
extern s32 data_020f1460;

void func_ov004_02136d44(void) {
    data_020f1460 = 1;
    if (func_ov004_02136d78() != 0) {
        return;
    }
    func_ov004_02136c00();
}
