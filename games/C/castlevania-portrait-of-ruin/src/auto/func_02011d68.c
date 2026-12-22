/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a860();                /* extern */
s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
extern s32 data_0213225c;

void func_02011d68(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0209d85c();
    func_0208a860(data_0213225c, arg0);
    func_0209d870(temp_r4);
}
