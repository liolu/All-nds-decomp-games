/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025a08(); /* extern */
M2C_UNK func_0208e5b0(); /* extern */
extern M2C_UNK data_020cc4e0;

void func_0201fc04(void) {
    func_0208e5b0(&data_020cc4e0, 0, 0x10000);
    func_02025a08(&data_020cc4e0, 0, 0x10000, 0);
}
