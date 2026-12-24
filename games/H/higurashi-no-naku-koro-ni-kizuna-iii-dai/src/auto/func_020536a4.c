#include "m2c.h"

void func_02053568();
extern M2C_UNK data_020d3d34;
extern M2C_UNK *data_020ea830;
extern M2C_UNK data_0210f02c;

s32 func_020536a4(s32 arg0) {
    func_02053568();
    M2C_FIELD(&data_0210f02c, s32 *, 4) = arg0;
    data_020ea830                       = &data_020d3d34;
    return (s32) &data_0210f02c;
}
