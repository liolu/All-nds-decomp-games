/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135784();              /* extern */
extern s32 data_02170a6c;
extern M2C_UNK data_021f3b74;
extern M2C_UNK data_021f3c34;

void func_021273a8(s32 arg0) {
    data_02170a6c = arg0;
    func_02135784(&data_021f3c34, arg0);
    func_02135784(&data_021f3b74, arg0);
}
