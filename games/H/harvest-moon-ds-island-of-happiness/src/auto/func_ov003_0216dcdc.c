#include "m2c.h"

M2C_UNK func_0203163c();     /* extern */
M2C_UNK func_02031af8();                /* extern */
s32 func_ov003_0216dc5c();                   /* extern */
extern s32 data_ov003_0217254c;
extern M2C_UNK data_ov003_02172550;
extern M2C_UNK data_ov003_02172aa4;

void func_ov003_0216dcdc(M2C_UNK arg0, M2C_UNK arg1) {
    func_0203163c(arg0, &data_ov003_02172aa4, data_ov003_0217254c);
    func_02031af8(arg0, *((M2C_UNK *) ((s8 *) &data_ov003_02172550 + (func_ov003_0216dc5c(arg1) * 4))));
}
