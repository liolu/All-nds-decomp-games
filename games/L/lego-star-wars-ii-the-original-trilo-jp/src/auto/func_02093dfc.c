/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02085a94();                   /* extern */
M2C_UNK func_02093d50();                      /* extern */
extern M2C_UNK data_02105278;

void func_02093dfc(void *arg0) {
    if (func_02085a94(&data_02105278, M2C_FIELD(arg0, u8 *, 9)) == 0) {
        return;
    }
    func_02093d50(arg0);
}
