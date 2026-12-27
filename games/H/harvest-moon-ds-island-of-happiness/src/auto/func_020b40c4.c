#include "m2c.h"

M2C_UNK func_020b42b4();                      /* extern */
M2C_UNK func_020b42cc();                      /* extern */
M2C_UNK func_020b449c();                      /* extern */
M2C_UNK func_020b44cc();                      /* extern */
M2C_UNK func_ov001_0216bd80();                      /* extern */
extern M2C_UNK data_020dca8c;

void *func_020b40c4(void *arg0) {
    func_ov001_0216bd80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dca8c;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    func_020b42b4(arg0);
    func_020b449c(arg0);
    func_020b42cc(arg0);
    func_020b44cc(arg0);
    return arg0;
}
