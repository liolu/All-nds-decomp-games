/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210ba74();                            /* extern */
M2C_UNK func_02113e48();                   /* extern */
extern M2C_UNK data_02163030;
extern M2C_UNK data_02163034;

void func_0210cb14(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) == 0x12) {
        M2C_FIELD(&data_02163030, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
        if (M2C_FIELD(arg0, u16 *, 2) == 0) {
            func_0210ba74();
        }
        func_02113e48(&data_02163034);
    }
}
