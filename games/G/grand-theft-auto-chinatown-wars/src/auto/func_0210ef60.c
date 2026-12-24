/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02100714();                       /* extern */
s32 func_0210ed2c();                                /* extern */
M2C_UNK func_02136e14();             /* extern */
extern M2C_UNK data_021f2ab4;

s32 func_0210ef60(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(&data_021f2ab4, s32 **, 4) = func_02100714(1, func_0210ed2c());
    temp_r0                              = func_02100714(1, 0x790);
    M2C_FIELD(&data_021f2ab4, s32 **, 0) = temp_r0;
    func_02136e14(temp_r0, 0, 0x790);
    *M2C_FIELD(&data_021f2ab4, s32 **, 0) = arg0;
    M2C_FIELD(&data_021f2ab4, s32 *, 8)   = 0;
    return 1;
}
