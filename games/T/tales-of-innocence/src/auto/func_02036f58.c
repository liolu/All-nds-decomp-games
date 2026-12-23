/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020353f4(); /* extern */
M2C_UNK func_02038d60();                         /* extern */
s32 func_0203a390();    /* extern */
extern s32 data_02106a68;

void func_02036f58(void *arg0) {
    func_020353f4(arg0, 0, 2, 0x20, 0x14, 0);
    M2C_FIELD(arg0, s32 *, 0x6DC) = func_0203a390(data_02106a68, 0x78, 0x28, 0xF, 6, 0);
    func_02038d60(M2C_FIELD(arg0, s32 *, 0x6DC));
}
