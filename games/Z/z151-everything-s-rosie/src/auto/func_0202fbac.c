/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK **func_02020c38();                   /* extern */
M2C_UNK func_0202e398();         /* extern */
M2C_UNK func_0202fb80();         /* extern */
extern M2C_UNK data_0206e624;

M2C_UNK **func_0202fbac(M2C_UNK arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02020c38(0x34);
    if (temp_r0 != NULL) {
        func_0202e398(temp_r0, 3);
        *temp_r0 = &data_0206e624;
    }
    if (temp_r0 == NULL) {
        return NULL;
    }
    func_0202fb80(arg0, temp_r0);
    return temp_r0;
}
