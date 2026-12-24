/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020166d8();                            /* extern */
M2C_UNK func_02135370(); /* extern */
M2C_UNK func_021356d0();                   /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021723dc;
extern M2C_UNK data_02173e74;
extern M2C_UNK func_02015928;

void func_02015168(void *arg0) {
    M2C_FIELD(&data_021714a0, s8 *, 3) = 0;
    func_02135370(&data_021723dc, &func_02015928, 0, &data_02173e74, 0x400, 0xC);
    func_021356d0(&data_021723dc);
    func_020166d8();
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
}
