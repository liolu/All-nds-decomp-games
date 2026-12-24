/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029764();              /* extern */
void *func_020fcbe0();       /* extern */
extern M2C_UNK data_021e0ce4;
extern M2C_UNK data_021efb94;
extern M2C_UNK data_021f1f5c;

void func_020fcce0(s32 arg0, M2C_UNK arg1) {
    s32 var_r2;

    if ((u32) (M2C_FIELD(&data_021efb94, s32 *, 0xC) - 0x6000) > 0xEFFFU) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02029764(&data_021e0ce4, M2C_FIELD(func_020fcbe0(&data_021f1f5c, arg1, var_r2), u16 *, 0x16));
}
