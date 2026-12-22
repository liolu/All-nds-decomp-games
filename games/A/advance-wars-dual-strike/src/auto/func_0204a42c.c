/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
s32 func_02104f54();                         /* extern */
M2C_UNK func_02105004();            /* extern */
extern M2C_UNK data_02178860;

void func_0204a42c(void *arg0) {
    if (func_02104f54(0x27) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x2B) == 0) && (M2C_FIELD(arg0, u8 *, 0x2F) == 0)) {
        return;
    }
    func_02105004(0x27, 1);
    func_0201aef0(&data_02178860);
}
