/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov104_0222a058();
void func_ov104_0222a078();
extern M2C_UNK data_ov104_0222c0f8;

s32 func_ov104_0222a03c(s32 arg0) {
    func_ov104_0222a058(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c0f8;
    func_ov104_0222a078(arg0 + 8);
    return arg0;
}
