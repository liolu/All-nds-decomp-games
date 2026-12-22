/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203cea4();                      /* extern */
extern M2C_UNK data_020d178c;

void *func_0203d4c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d178c;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02039014();
    }
    func_0203cea4(arg0);
    func_02039014(arg0);
    return arg0;
}
