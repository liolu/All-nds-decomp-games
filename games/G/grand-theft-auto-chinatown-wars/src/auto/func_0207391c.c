/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();          /* extern */
M2C_UNK func_020015d4();              /* extern */
extern void *data_02171860;
extern M2C_UNK func_0207388c;

void func_0207391c(s32 arg0) {
    func_02000f08(arg0, M2C_FIELD(data_02171860, s32 (**)(void **, s32, s32), 4)(&data_02171860, 0x6000, 4), 0x6000, 0);
    func_020015d4(arg0, &func_0207388c);
}
