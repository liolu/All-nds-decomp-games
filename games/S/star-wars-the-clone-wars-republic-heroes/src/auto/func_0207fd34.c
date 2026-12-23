/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02065c8c();                   /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
M2C_UNK func_0207c8a0();                   /* extern */
M2C_UNK func_0207e568();                         /* extern */
extern s32 data_0209fa0c;
extern M2C_UNK data_020b9398;
extern M2C_UNK data_020c0238;
extern M2C_UNK data_020c3850;

void func_0207fd34(void) {
    func_0207e568(data_0209fa0c);
    func_0207c8a0(&data_020c0238);
    func_0206ab7c(M2C_FIELD(&data_020c3850, s32 *, 0));
    func_0206ab7c(M2C_FIELD(&data_020c3850, s32 *, 4));
    M2C_FIELD(&data_020c3850, s32 *, 4) = 0;
    func_02065c8c(&data_020b9398);
}
