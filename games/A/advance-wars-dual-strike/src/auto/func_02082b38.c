/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0208274c();                            /* extern */
s32 func_02082ba4();                       /* extern */
s32 func_02082c28();                       /* extern */
M2C_UNK func_0208ea04();                     /* extern */
M2C_UNK func_0208ea18();                     /* extern */
extern s16 data_022cbe84;
extern M2C_UNK data_022cc758;

void func_02082b38(void) {
    func_0208274c();
    if (func_02082c28(&data_022cc758) != 1) {
        return;
    }
    if (func_02082ba4(&data_022cc758) != 1) {
        return;
    }
    func_0208ea18(3);
    func_0208ea04(0);
    data_022cbe84 = 4;
}
