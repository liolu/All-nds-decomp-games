/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207b704();                            /* extern */
s32 func_0211bf34();                       /* extern */
extern void *data_0217d818;
extern s32 data_022cae30;
extern M2C_UNK func_0207a830;

s32 func_0207a7d0(void) {
    M2C_FIELD(data_0217d818, s32 *, 0x30) = 0;
    if (func_0211bf34(&func_0207a830) == 2) {
        return 1;
    }
    data_022cae30 = 3;
    func_0207b704();
    return 0;
}
