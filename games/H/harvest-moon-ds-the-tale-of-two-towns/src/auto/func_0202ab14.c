/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027ec8();                   /* extern */
M2C_UNK func_0202ab74();                            /* extern */
M2C_UNK func_0202b254();                            /* extern */
extern s32 data_0206038c;
extern M2C_UNK data_02060390;

void func_0202ab14(void) {
    if (data_0206038c != 0) {
        return;
    }
    data_0206038c = 1;
    func_02027ec8(&data_02060390);
    func_0202ab74();
    func_0202b254();
}
