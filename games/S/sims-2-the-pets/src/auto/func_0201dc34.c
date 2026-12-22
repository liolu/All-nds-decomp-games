/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02020944();                         /* extern */
M2C_UNK func_0202455c();                         /* extern */
M2C_UNK func_0202461c(); /* extern */
M2C_UNK func_020906a8();                      /* extern */
M2C_UNK func_020deed0();                         /* extern */

void func_0201dc34(void *arg0) {
    s32 temp_r4;

    func_0202455c(M2C_FIELD(arg0, s32 *, 0x6E8));
    func_0202461c(0x22, 0, 0x7F, 0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r4 != 0) {
        func_02020944(temp_r4);
        func_020deed0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_020906a8(arg0 + 0x6F4);
    M2C_FIELD(arg0, s32 *, 0x20) = 9;
}
