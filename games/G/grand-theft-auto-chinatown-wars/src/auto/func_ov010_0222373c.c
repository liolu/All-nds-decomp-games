/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov010_02223758();
void func_ov010_02223778();
extern M2C_UNK data_ov010_022245e8;

s32 func_ov010_0222373c(s32 arg0) {
    func_ov010_02223758(arg0);
    *(M2C_UNK *) arg0 = &data_ov010_022245e8;
    func_ov010_02223778(arg0 + 8);
    return arg0;
}
