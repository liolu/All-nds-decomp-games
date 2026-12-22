/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02096fc0();                            /* extern */
M2C_UNK func_0209d8cc();                            /* extern */

void func_02001220(void) {
    func_0209d8cc();
    func_02096fc0();
    *(s32 *) 0x04001000 |= 0x10000;
}
