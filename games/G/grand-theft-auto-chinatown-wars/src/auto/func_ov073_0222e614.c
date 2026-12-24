/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_0222e630();
void func_ov073_0222e650();
extern M2C_UNK data_ov073_022316e8;

s32 func_ov073_0222e614(s32 arg0) {
    func_ov073_0222e630(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_022316e8;
    func_ov073_0222e650(arg0 + 8);
    return arg0;
}
