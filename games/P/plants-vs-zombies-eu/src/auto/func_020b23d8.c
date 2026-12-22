/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201d5a4();                            /* extern */
void *func_0201d8ac();            /* extern */
extern M2C_UNK data_020ea9ac;
extern M2C_UNK data_02109ad0;

void func_020b23d8(M2C_UNK arg0) {
    void *temp_r0;

    func_0201d5a4();
    temp_r0 = func_0201d8ac(arg0, &data_020ea9ac);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0) = (s8) M2C_FIELD(&data_02109ad0, s8 *, 8);
        M2C_FIELD(temp_r0, s8 *, 1) = (s8) M2C_FIELD(&data_02109ad0, s8 *, 9);
    }
}
