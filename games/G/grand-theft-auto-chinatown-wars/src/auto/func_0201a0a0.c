/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019178();                            /* extern */
M2C_UNK func_0201d558();                            /* extern */
M2C_UNK func_0201d7fc();                            /* extern */
M2C_UNK func_0213e81c();                    /* extern */
extern M2C_UNK data_02178100;

void func_0201a0a0(void *arg0) {
    func_02019178();
    func_0201d558();
    func_0201d7fc();
    if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 8;
        func_0213e81c(0, 0);
        return;
    }
    M2C_FIELD(&data_02178100, s32 *, 8) = 9;
}
