/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02004948();                         /* extern */
extern M2C_UNK data_02158b4c;
extern M2C_UNK data_027e0130;

void *func_0200b5fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158b4c;
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        func_02001498(&data_027e0130, M2C_FIELD(arg0, s32 *, 4));
    } else {
        func_02004948(M2C_FIELD(arg0, s32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
