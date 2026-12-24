/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ab69c();                   /* extern */
s32 func_020ab8f0();                       /* extern */
M2C_UNK func_ov105_02226404();                   /* extern */
M2C_UNK func_ov105_02226618();                   /* extern */
extern M2C_UNK data_021ebfe3;

void func_ov105_022263dc(s32 arg0) {
    if (func_020ab8f0(&data_021ebfe3) != 0) {
        func_ov105_02226404(arg0);
        return;
    }
    func_020ab69c(&data_021ebfe3);
    func_ov105_02226618(arg0);
}
