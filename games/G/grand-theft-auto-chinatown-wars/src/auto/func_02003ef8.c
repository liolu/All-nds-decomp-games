/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200185c();                             /* extern */
M2C_UNK func_020027ec(); /* extern */
M2C_UNK func_02135370(); /* extern */
M2C_UNK func_021438fc();               /* extern */
extern M2C_UNK data_02159fa4;
extern M2C_UNK data_02171690;
extern M2C_UNK data_02173104;
extern M2C_UNK func_02003ee8;

void func_02003ef8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    temp_r0                      = func_0200185c(0x1000);
    func_021438fc(temp_r0, 0, 0x1000);
    func_020027ec(&data_02171690, &data_02159fa4, temp_r0, 0x10, 0x100);
    func_02135370(arg0 + 0x14, &func_02003ee8, 0, &data_02173104, 0x200, 8);
}
