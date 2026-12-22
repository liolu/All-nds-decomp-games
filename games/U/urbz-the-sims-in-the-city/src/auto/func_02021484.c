/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02012690();                      /* extern */
s32 func_02046878();                   /* extern */
extern M2C_UNK data_02141230;

void func_02021484(void *arg0) {
    if (func_02046878(&data_02141230, M2C_FIELD(arg0, u8 *, 4)) != 0) {
        func_02012690(M2C_FIELD(arg0, u8 *, 5), M2C_FIELD(arg0, u8 *, 6));
        return;
    }
    func_02012690(M2C_FIELD(arg0, u8 *, 7), M2C_FIELD(arg0, u8 *, 8));
}
