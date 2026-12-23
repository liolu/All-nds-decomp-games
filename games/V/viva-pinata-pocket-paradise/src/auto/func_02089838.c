/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0208bd74();          /* extern */
M2C_UNK func_0208be4c(); /* extern */
M2C_UNK func_0208bf84();               /* extern */
extern s32 data_020b94ec;

void func_02089838(void) {
    s32 var_r2;

    if (data_020b94ec != -1) {
        func_0208be4c(data_020b94ec, 0x04000330, 0, 0x10, 0, 0);
        func_0208bd74(data_020b94ec, 0x04000360, 0, 0x60);
    } else {
        func_0208bf84(0, 0x04000330, 0x10);
        func_0208bf84(0, 0x04000360, 0x60);
    }
    var_r2 = 0;
    do {
        var_r2 += 1;
        *(s32 *) 0x040004D0 = 0;
    } while (var_r2 < 0x20);
}
