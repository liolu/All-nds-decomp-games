/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020db420();             /* extern */
extern M2C_UNK data_0214dca4;

M2C_UNK **func_020db440(M2C_UNK **arg0, s32 *arg1) {
    func_020db420(arg0, *arg1);
    *arg0 = &data_0214dca4;
    return arg0;
}
