/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                         /* extern */
s32 func_020822c0();                                /* extern */
void *func_020822d0();                              /* extern */
M2C_UNK func_02083238();                            /* extern */
extern s32 data_02119508;

void func_020822e4(void) {
    if (func_020822c0() == 0) {
        return;
    }
    func_02083238();
    func_02069430(M2C_FIELD(func_020822d0(), s32 *, 0x18));
    data_02119508 = 0;
}
