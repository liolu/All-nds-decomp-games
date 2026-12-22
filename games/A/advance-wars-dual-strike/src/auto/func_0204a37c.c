/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
s32 func_02104f54();                         /* extern */
M2C_UNK func_02105004();            /* extern */
extern M2C_UNK data_021788e0;

void func_0204a37c(void *arg0) {
    if (func_02104f54(0x42) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s8 *, 0x2A) != 0x64) && (M2C_FIELD(arg0, s8 *, 0x2E) != 0x64)) {
        return;
    }
    func_02105004(0x42, 1);
    func_0201aef0(&data_021788e0);
}
