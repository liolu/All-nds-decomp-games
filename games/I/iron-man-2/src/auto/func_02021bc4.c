/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fce8();                         /* extern */
M2C_UNK func_0203fdb0();              /* extern */
extern M2C_UNK data_02175c84;

s32 func_02021bc4(s32 arg0) {
    func_0203fdb0(arg0, &data_02175c84);
    func_0203fce8(arg0 + 4);
    return arg0;
}
