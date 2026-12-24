/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021111fc();                         /* extern */
M2C_UNK func_02122220();                      /* extern */

void func_02122428(void *arg0) {
    func_021111fc(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_02122220(arg0 + 0x14);
    func_02122220(arg0 + 8);
}
