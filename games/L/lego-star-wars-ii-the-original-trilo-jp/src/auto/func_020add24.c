/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                         /* extern */
extern M2C_UNK data_0210b860;

void func_020add24(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020ad434(9);
        func_020ad544(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_020ad434(1);
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x1D;
}
