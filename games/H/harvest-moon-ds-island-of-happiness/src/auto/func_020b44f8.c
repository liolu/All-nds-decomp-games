#include "m2c.h"

M2C_UNK func_020b4674();                      /* extern */
M2C_UNK func_020b468c();                      /* extern */
M2C_UNK func_020b46e8();                      /* extern */
M2C_UNK func_020b4718();                      /* extern */
M2C_UNK func_020b48f4();                      /* extern */
M2C_UNK func_ov001_0216bd80();                      /* extern */
extern M2C_UNK data_020dcbf4;

void *func_020b44f8(void *arg0) {
    func_ov001_0216bd80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dcbf4;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    func_020b4674(arg0);
    func_020b468c(arg0);
    func_020b46e8(arg0);
    func_020b4718(arg0);
    func_020b48f4(arg0);
    return arg0;
}
