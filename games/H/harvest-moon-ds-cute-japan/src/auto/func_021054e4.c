/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020facc8(); /* extern */
u8 *func_0210699c();           /* extern */
extern void *data_022ea468;

void func_021054e4(M2C_UNK arg0, M2C_UNK arg1) {
    if ((s32) (*func_0210699c(M2C_FIELD(data_022ea468, s32 *, 4), arg0, arg1) & 0xF) >= 0xC) {
        return;
    }
    func_020facc8(data_022ea468, arg0, arg1, 0x1002);
}
