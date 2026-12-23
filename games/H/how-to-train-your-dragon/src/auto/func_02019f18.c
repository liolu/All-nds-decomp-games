/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030ec4(); /* extern */
M2C_UNK func_02030ed4();                      /* extern */
extern s32 data_02103c1c;
extern M2C_UNK func_02019f60;

void func_02019f18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_02030ed4(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_02030ec4(arg0 + 0x14, &func_02019f60, 0, 6, 3);
    data_02103c1c = M2C_FIELD(arg0, s32 *, 0x168);
}
