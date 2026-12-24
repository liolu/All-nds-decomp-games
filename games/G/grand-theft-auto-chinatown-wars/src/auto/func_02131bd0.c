/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f9d0();           /* extern */
M2C_UNK func_02131504();                         /* extern */
extern M2C_UNK data_021f80c8;

void func_02131bd0(void *arg0) {
    func_02131504(M2C_FIELD(arg0, s32 *, 0x40));
    func_0212f9d0(&data_021f80c8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
