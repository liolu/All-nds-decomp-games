/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081204();                         /* extern */
M2C_UNK func_02081968();                         /* extern */

s32 func_020813cc(s32 arg0) {
    func_02081968(arg0 + 0xA);
    func_02081204(5);
    func_02081204(0);
    return 1;
}
