/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_02004948();                         /* extern */
extern M2C_UNK data_02158cec;
extern M2C_UNK data_027e0154;

void *func_0200b788(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02158cec;
    func_02004948(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
