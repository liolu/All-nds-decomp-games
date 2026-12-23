/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_02042668();           /* extern */
extern M2C_UNK data_020c9664;
extern M2C_UNK data_020ec348;

void func_020101ac(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_02042668(&data_020ec348, &data_020c9664);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
