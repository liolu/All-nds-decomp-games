/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02001880();                         /* extern */
M2C_UNK func_02028d5c();                      /* extern */
extern M2C_UNK data_02171860;

void func_02028dc0(void *arg0) {
    func_02001870(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02001880(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02001498(&data_02171860, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02028d5c(arg0);
}
