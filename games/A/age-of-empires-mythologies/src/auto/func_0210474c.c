/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113f44();              /* extern */
extern s32 data_02152fbc;
extern M2C_UNK data_02161804;
extern M2C_UNK data_021618c4;

void func_0210474c(s32 arg0) {
    data_02152fbc = arg0;
    func_02113f44(&data_021618c4, arg0);
    func_02113f44(&data_02161804, arg0);
}
