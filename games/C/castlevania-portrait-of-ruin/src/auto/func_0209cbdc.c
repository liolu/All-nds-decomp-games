/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c904();                /* extern */
M2C_UNK func_0209c918();                /* extern */
s32 func_0209c92c();                         /* extern */
s32 func_0209ca18();                         /* extern */
extern s32 data_021ca0c4;

void func_0209cbdc(void) {
    if (data_021ca0c4 != 0) {
        return;
    }
    data_021ca0c4 = 1;
    func_0209c918(0, func_0209ca18(0));
    func_0209c904(0, func_0209c92c(0));
    func_0209c904(2, 0);
    func_0209c918(2, 0);
    func_0209c918(3, func_0209ca18(3));
    func_0209c904(3, func_0209c92c(3));
    func_0209c918(4, func_0209ca18(4));
    func_0209c904(4, func_0209c92c(4));
    func_0209c918(5, func_0209ca18(5));
    func_0209c904(5, func_0209c92c(5));
    func_0209c918(6, func_0209ca18(6));
    func_0209c904(6, func_0209c92c(6));
}
