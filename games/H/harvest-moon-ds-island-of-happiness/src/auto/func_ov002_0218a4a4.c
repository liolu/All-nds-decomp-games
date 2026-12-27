#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov002_021a5680;

void *func_ov002_0218a4a4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a5680;
    if (M2C_FIELD(arg0, u8 *, 0xE) != 0) {
        func_0203d300(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
