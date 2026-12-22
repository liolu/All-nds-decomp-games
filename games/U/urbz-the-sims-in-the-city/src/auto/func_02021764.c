/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_0207cd1c();                       /* extern */
extern M2C_UNK data_02141240;

void func_02021764(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == func_0207cd1c(&data_02141240)) {
        func_02012690(M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 7), M2C_FIELD(arg0, u8 *, 8));
}
