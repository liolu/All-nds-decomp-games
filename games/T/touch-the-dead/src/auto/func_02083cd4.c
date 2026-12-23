/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083180();           /* extern */
M2C_UNK func_020835f4();                         /* extern */
extern M2C_UNK data_020d1154;

void func_02083cd4(void *arg0) {
    func_020835f4(M2C_FIELD(arg0, s32 *, 0x40));
    func_02083180(&data_020d1154, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
