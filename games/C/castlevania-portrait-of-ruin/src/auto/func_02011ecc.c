/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a8d8();                            /* extern */
extern s32 data_02132260;
extern s32 data_02132264;

void func_02011ecc(void) {
    if (data_02132264 == 0) {
        return;
    }
    func_0208a8d8();
    data_02132264 = 0;
    if (data_02132260 != 3) {
        data_02132260 = 0;
    }
}
