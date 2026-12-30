#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0205f2ec();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_0205e588(s32 arg0) {
    func_0208a708(arg0 + 0x1DC);
    func_0205f2ec(arg0 + 0x24);
    func_02004fc4(arg0);
    return arg0;
}
