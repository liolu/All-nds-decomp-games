/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204e4dc();                         /* extern */
M2C_UNK func_020a3e3c();                            /* extern */
extern s32 data_021420d0;

void func_0207e494(void) {
    if (data_021420d0 == 0) {
        data_021420d0 = func_0204e4dc(0x2DC);
    }
    func_020a3e3c();
}
