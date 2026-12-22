/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK **func_02020f10();                   /* extern */
M2C_UNK func_0202e47c();         /* extern */
M2C_UNK func_0202f6dc();         /* extern */
extern M2C_UNK data_02071b6c;

M2C_UNK **func_0202f708(M2C_UNK arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02020f10(0x34);
    if (temp_r0 != NULL) {
        func_0202e47c(temp_r0, 2);
        *temp_r0 = &data_02071b6c;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_0202f6dc(arg0, temp_r0);
    return temp_r0;
}
