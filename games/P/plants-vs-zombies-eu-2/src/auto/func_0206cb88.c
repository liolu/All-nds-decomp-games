/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02052a74();                         /* extern */
M2C_UNK func_0206c024();                      /* extern */
M2C_UNK func_0206c160();                      /* extern */
M2C_UNK func_0206c480();                      /* extern */
M2C_UNK func_0206d0e4();                      /* extern */
M2C_UNK func_020959c0();                         /* extern */

void func_0206cb88(void *arg0) {
    func_020959c0(M2C_FIELD(arg0, s32 *, 0x698));
    func_02052a74(M2C_FIELD(arg0, s32 *, 0x614));
    func_0206c160(arg0);
    func_0206d0e4(arg0);
    func_0206c024(arg0);
    func_0206c480(arg0);
}
