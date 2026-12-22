/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                         /* extern */
s32 func_02080c5c();                                /* extern */
void *func_02080c6c();                              /* extern */
M2C_UNK func_0208174c();                            /* extern */
extern s32 data_02119504;

void func_02080c80(void) {
    if (func_02080c5c() == 0) {
        return;
    }
    func_0208174c();
    func_02069430(M2C_FIELD(func_02080c6c(), s32 *, 0x18));
    data_02119504 = 0;
}
