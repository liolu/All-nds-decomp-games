/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov065_02224b74();
void func_ov065_02224b94();
extern M2C_UNK data_ov065_02225cc0;

s32 func_ov065_02224b58(s32 arg0) {
    func_ov065_02224b74(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225cc0;
    func_ov065_02224b94(arg0 + 8);
    return arg0;
}
