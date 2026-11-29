#include "m2c.h"

M2C_UNK func_0200e4b0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32);
M2C_UNK func_0200e084(M2C_UNK *);
M2C_UNK func_0200eda0(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern s32 data_02038f64;
extern s32 data_02038f68;
extern M2C_UNK data_02038f6c;
extern M2C_UNK data_02038f8c;
extern M2C_UNK data_02039000;
extern M2C_UNK data_020394c0;
extern M2C_UNK func_02004a80;

void func_02004d84(s32 arg0) {
    if (data_02038f64 != 0) {
        return;
    }
    data_02038f68 = 0;
    func_0200eda0(&data_02038f6c, &data_02038f8c, 8);
    func_0200e4b0(&data_02039000, &func_02004a80, 0, &data_020394c0, 0x400, arg0);
    data_02038f64 = 1;
    func_0200e084(&data_02039000);
}
