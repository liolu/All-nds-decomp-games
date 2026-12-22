/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207b704();                            /* extern */
s32 func_0211baf4();                       /* extern */
extern s32 data_022cae30;
extern M2C_UNK func_0207b240;

s32 func_0207b1f4(void) {
    if (func_0211baf4(&func_0207b240) == 2) {
        return 1;
    }
    data_022cae30 = 3;
    func_0207b704();
    return 0;
}
