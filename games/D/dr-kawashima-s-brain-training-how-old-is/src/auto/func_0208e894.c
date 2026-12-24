/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208e818();                            /* extern */
M2C_UNK func_0208e934(); /* extern */
extern M2C_UNK *data_020d570c;
extern M2C_UNK *data_020d5710;
extern s16 data_020e4a5c;
extern M2C_UNK func_0208e688;
extern M2C_UNK func_0208e690;

void func_0208e894(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0208e934(4, 3, 2, 0, 1);
    } else {
        func_0208e934(4, 3, 0, 2, 1);
    }
    data_020e4a5c = (s16) arg0;
    func_0208e818();
    if (arg1 == 0) {
        return;
    }
    data_020d570c = &func_0208e690;
    data_020d5710 = &func_0208e688;
}
