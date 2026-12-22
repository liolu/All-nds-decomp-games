/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c7b4();                   /* extern */
M2C_UNK func_0209f79c();                            /* extern */
M2C_UNK func_0209f964();                            /* extern */
extern s32 data_021ca1f0;
extern M2C_UNK data_021ca1f4;

void func_0209f044(void) {
    if (data_021ca1f0 != 0) {
        return;
    }
    data_021ca1f0 = 1;
    func_0209c7b4(&data_021ca1f4);
    func_0209f79c();
    func_0209f964();
}
