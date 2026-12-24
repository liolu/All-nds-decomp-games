/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(void *);                      /* extern */
M2C_UNK func_0200ab80(s32);                         /* extern */
M2C_UNK func_0200bba0(s32);                         /* extern */

void func_02049da8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    func_0200ab80(M2C_FIELD(temp_r4, s32 *, 4));
    func_0200bba0(M2C_FIELD(temp_r4, s32 *, 0));
    func_02008798(temp_r4);
}
