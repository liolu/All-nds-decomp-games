/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ad8c();                            /* extern */
extern M2C_UNK *data_0205def0;
extern M2C_UNK *data_0205def4;
extern M2C_UNK data_02069c74;
extern M2C_UNK func_0202acc8;
extern M2C_UNK func_0202ad88;

void func_0202ac94(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02069c74, s32 *, 8) = arg0;
    func_0202ad8c();
    if (arg1 != 0) {
        data_0205def0 = &func_0202acc8;
        data_0205def4 = &func_0202ad88;
    }
}
