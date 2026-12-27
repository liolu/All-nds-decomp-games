/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ff8c98();                            /* extern */
M2C_UNK func_0200aaa8();                   /* extern */
extern M2C_UNK data_ov001_02188f48;

void func_01ff94dc(void) {
    func_0200aaa8(&data_ov001_02188f48);
    func_01ff8c98();
    func_0200aaa8(NULL);
}
