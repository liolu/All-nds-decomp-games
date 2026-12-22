/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02017898();                   /* extern */
extern M2C_UNK data_021751b0;
extern M2C_UNK data_021751d8;
extern u8 data_022be54c;

void func_02015698(void) {
    if (data_022be54c == 2) {
        data_022be54c = 0;
    }
    func_02017898(&data_021751b0);
    func_02017898(&data_021751d8);
}
