/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02042a78(); /* extern */
M2C_UNK func_02042aac();        /* extern */
M2C_UNK func_02042e38(); /* extern */
extern M2C_UNK data_0210e4bc;
extern M2C_UNK data_0210e4f0;
extern M2C_UNK data_0210e52c;
extern M2C_UNK data_0210e5a0;
extern M2C_UNK data_0210e5d0;

void func_02050224(void) {
    func_02042e38(&data_0210e52c, &data_0210e4bc, &data_0210e5a0);
    func_02042a78(&data_0210e5a0, &data_0210e5a0, M2C_FIELD(&data_0210e4f0, s32 *, 0x6C),
                  M2C_FIELD(&data_0210e4f0, s32 *, 0x70), M2C_FIELD(&data_0210e4f0, s32 *, 0x74));
    func_02042aac(&data_0210e5a0, &data_0210e5d0);
}
