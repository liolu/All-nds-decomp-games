/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207b704();                            /* extern */
s32 func_0211b7d0();              /* extern */
extern s32 data_022cae30;
extern M2C_UNK func_0207b0f0;

s32 func_0207b0a0(void) {
    if (func_0211b7d0(&func_0207b0f0, 0) == 2) {
        return 1;
    }
    data_022cae30 = 3;
    func_0207b704();
    return 0;
}
