/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();             /* extern */
s32 func_ov003_022934d8();                          /* extern */
M2C_UNK func_ov003_02294300();                      /* extern */

void func_0201af30(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_ov003_02294300();
    if (func_ov003_022934d8() == 1) {
        func_0201b9c8(arg0, 7);
        return;
    }
    func_0201b9c8(arg0, 3);
}
