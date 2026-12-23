/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084d24();           /* extern */
M2C_UNK func_0208517c();                         /* extern */
extern M2C_UNK data_020d1ba8;

void func_02085c28(void *arg0) {
    func_0208517c(M2C_FIELD(arg0, s32 *, 0x40));
    func_02084d24(&data_020d1ba8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
