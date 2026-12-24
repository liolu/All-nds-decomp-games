/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_0200d980();                            /* extern */
extern M2C_UNK data_027e0130;

void func_0200dddc(void *arg0) {
    func_0200d980();
    func_02001498(&data_027e0130, M2C_FIELD(arg0, s32 *, 0x18));
}
