/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02001304();              /* extern */
M2C_UNK func_0200136c();                   /* extern */
M2C_UNK func_02089fc4();                 /* extern */
extern M2C_UNK data_020bff58;
extern M2C_UNK data_020bff60;
extern M2C_UNK data_020bff70;
extern M2C_UNK data_020bff80;

void func_0200781c(void *arg0) {
    func_0200136c(&data_020bff58);
    M2C_FIELD(arg0, s32 *, 0)    = func_02001304(&data_020bff60, 0);
    M2C_FIELD(arg0, s32 *, 4)    = func_02001304(&data_020bff70, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = func_02001304(&data_020bff80, 0);
    func_02089fc4(arg0 + 0x18, M2C_FIELD(arg0, s32 *, 0));
    func_02089fc4(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 4));
    func_02089fc4(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x10));
}
