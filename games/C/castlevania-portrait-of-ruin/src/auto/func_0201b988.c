/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();             /* extern */
M2C_UNK func_ov003_022930cc();                      /* extern */
M2C_UNK func_ov003_02293140();                      /* extern */
s32 func_ov003_02294300();                          /* extern */

void func_0201b988(void *arg0) {
    func_ov003_02294300();
    func_ov003_02293140();
    func_0201b9c8(arg0, 0x24);
    if (func_ov003_02294300() == 0) {
        return;
    }
    func_ov003_02294300();
    func_ov003_022930cc();
    M2C_FIELD(arg0, s32 *, 0x1AEC) = 0;
}
