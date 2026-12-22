/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a594();          /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
extern M2C_UNK data_021c92fc;

void func_020954c4(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    func_0208a594(&data_021c92fc, arg0);
    func_0209d870(temp_r4);
}
