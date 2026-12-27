/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0212e314();              /* extern */
s32 func_0212e978();     /* extern */
M2C_UNK func_0213100c();                 /* extern */
M2C_UNK func_02131058();    /* extern */
M2C_UNK func_021310cc();                 /* extern */
extern M2C_UNK data_022be1e0;
extern M2C_UNK data_022be210;

void func_02130950(M2C_UNK arg0, void *arg1) {
    func_021310cc(arg1, func_0212e978(&data_022be210, arg0, 1));
    M2C_FIELD(arg1, s8 *, 0xD) = 1;
    func_0213100c(arg1, func_0212e314(&data_022be1e0, 8));
    func_02131058(arg1, 0, 0);
    M2C_FIELD(arg1, s8 *, 0xC) = 0;
}
