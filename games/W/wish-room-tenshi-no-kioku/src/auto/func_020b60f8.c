/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_020254b0();                         /* extern */
M2C_UNK func_0202fd60();                         /* extern */
M2C_UNK func_02089344();                         /* extern */

s32 func_020b60f8(s32 arg0) {
    func_02089344(arg0 + 0x620);
    func_0202fd60(arg0 + 0x2A0);
    func_020254b0(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
