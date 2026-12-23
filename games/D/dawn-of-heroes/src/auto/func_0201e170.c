/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026dd0();                         /* extern */
M2C_UNK func_0204d34c();                         /* extern */
M2C_UNK func_0208cce0();                         /* extern */
extern s32 data_020a78c8;
extern s32 data_020a78e4;

void func_0201e170(void *arg0) {
    func_0204d34c(data_020a78c8);
    func_02026dd0(data_020a78e4);
    func_0208cce0((u16) M2C_FIELD(arg0, s32 *, 4));
}
