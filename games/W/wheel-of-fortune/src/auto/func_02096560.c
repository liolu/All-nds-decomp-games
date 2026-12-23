/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02008008();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_02095ac8();                      /* extern */
M2C_UNK func_02096648();                      /* extern */
M2C_UNK func_02096c24();                      /* extern */

void *func_02096560(void *arg0) {
    void *temp_r4;

    func_0204279c(arg0 + 0x9C);
    func_0204279c(arg0 + 0x90);
    func_020064d8(arg0 + 0x84);
    func_020064d8(arg0 + 0x78);
    func_020064d8(arg0 + 0x6C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_r4 != NULL) {
        func_02095ac8(temp_r4);
        func_02008000(temp_r4);
    }
    func_02008008(M2C_FIELD(arg0, s32 *, 0x64));
    func_02096648(arg0 + 0x30);
    func_02008008(M2C_FIELD(arg0, s32 *, 0x28));
    func_02096c24(arg0 + 8);
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
