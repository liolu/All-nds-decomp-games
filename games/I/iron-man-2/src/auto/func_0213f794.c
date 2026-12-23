/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009960();                         /* extern */
M2C_UNK func_0215ea08();    /* extern */
extern M2C_UNK func_02119220;

void *func_0213f794(void *arg0) {
    func_02009960(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0215ea08(M2C_FIELD(arg0, s32 *, 0x24), 0xA4, 8, &func_02119220);
    return arg0;
}
