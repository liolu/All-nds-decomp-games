/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0208ab30();                         /* extern */
M2C_UNK func_0208ac74();                   /* extern */
extern M2C_UNK data_020ec3b8;
extern M2C_UNK data_020ec3cc;
extern M2C_UNK data_020ec3d8;
extern M2C_UNK data_020ec3f0;

void func_0208a040(void) {
    u32 var_r6;

    if (M2C_FIELD(&data_020ec3b8, u8 *, 0) != 0) {
        M2C_FIELD(&data_020ec3b8, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_020ec3cc);
    }
    var_r6 = 0;
    do {
        func_0208ab30((var_r6 * 0x18) + (s32) &data_020ec3f0);
        var_r6 += 1;
    } while (var_r6 < 0xEU);
    func_0208ac74(&data_020ec3d8);
}
