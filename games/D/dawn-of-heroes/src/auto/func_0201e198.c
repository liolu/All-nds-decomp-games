/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026de0();                         /* extern */
M2C_UNK func_0204d3a8();                         /* extern */
M2C_UNK func_0208ccec();                         /* extern */
extern s32 data_020a78c8;
extern s32 data_020a78e4;

void func_0201e198(void *arg0) {
    func_0208ccec((u16) M2C_FIELD(arg0, s32 *, 4));
    func_02026de0(data_020a78e4);
    func_0204d3a8(data_020a78c8);
}
