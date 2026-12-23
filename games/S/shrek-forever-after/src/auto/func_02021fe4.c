/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d8ec(); /* extern */
M2C_UNK func_0203d8fc();                      /* extern */
extern s32 data_02141b1c;
extern M2C_UNK func_0202202c;

void func_02021fe4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        func_0203d8fc(arg0 + 0x14);
        return;
    }
    M2C_FIELD(arg0, void **, 0x40) = arg0;
    func_0203d8ec(arg0 + 0x14, &func_0202202c, 0, 6, 3);
    data_02141b1c = M2C_FIELD(arg0, s32 *, 0x168);
}
