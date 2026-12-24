/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207120c();                      /* extern */
M2C_UNK func_02071404();          /* extern */
M2C_UNK func_02073974();                 /* extern */
extern M2C_UNK data_02160984;

void *func_0208dd74(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    func_02073974(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02160984;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    func_0207120c(arg0 + 0x14);
    sp0 = 0x14000;
    func_02071404(arg0 + 0x14, arg1, &sp0);
    return arg0;
}
