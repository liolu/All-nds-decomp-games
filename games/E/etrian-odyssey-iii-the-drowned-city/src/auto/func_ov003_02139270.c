/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK func_0201d288(); /* extern */
s32 func_0206ea14();                                /* extern */
extern M2C_UNK data_ov003_0216542c;

void func_ov003_02139270(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x10), -1, 1, 3, &data_ov003_0216542c);
        return;
    }
    func_0201d288(M2C_FIELD(arg0, s32 *, 0x10), -1, 1, 3, func_0206ea14(), (s32) (s16) (arg1 - 0x39C));
}
