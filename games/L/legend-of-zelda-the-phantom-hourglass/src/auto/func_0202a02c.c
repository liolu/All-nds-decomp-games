#include "m2c.h"

M2C_UNK func_0202a1f4();                            /* extern */
extern M2C_UNK *data_0205750c;
extern M2C_UNK *data_02057510;
extern M2C_UNK data_02062d30;
extern M2C_UNK func_0202a078;
extern M2C_UNK func_0202a1b4;

void func_0202a02c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02062d30, s32 *, 8) = arg0;
    func_0202a1f4();
    if (arg1 == 0) {
        return;
    }
    data_0205750c = &func_0202a078;
    data_02057510 = &func_0202a1b4;
}
