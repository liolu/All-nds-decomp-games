/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02001d00();                         /* extern */
M2C_UNK func_02001dac();               /* extern */

s32 func_0207da70(void *arg0) {
    func_02001dac(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    func_02001d00(M2C_FIELD(arg0, s32 *, 0));
    return 1;
}
