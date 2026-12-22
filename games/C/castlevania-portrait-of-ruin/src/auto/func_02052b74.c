/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202dca0();                         /* extern */

s32 func_02052b74(void) {
    func_0202dca0(0x7FFF);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x800;
    return 1;
}
