/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200100c();                       /* extern */
M2C_UNK func_020013c4();              /* extern */
M2C_UNK func_0200185c();                         /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021eada0;

void func_0202005c(u32 arg0) {
    if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) && (func_0200100c(&data_021eada0) >= arg0)) {
        func_020013c4(&data_021eada0, arg0);
        return;
    }
    func_0200185c(arg0);
}
