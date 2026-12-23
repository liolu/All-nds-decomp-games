/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007fa4();                         /* extern */
M2C_UNK func_02007fac();                 /* extern */
M2C_UNK func_02054654();          /* extern */
extern s32 data_020d0b88;

void func_02006c4c(void *arg0) {
    func_02007fa4(M2C_FIELD(arg0, s32 *, 0x24));
    func_02007fac(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, u8 *, 0x32), M2C_FIELD(arg0, u8 *, 0x33));
    func_02054654(data_020d0b88, 0, M2C_FIELD(arg0, s32 *, 0x24), 0);
}
