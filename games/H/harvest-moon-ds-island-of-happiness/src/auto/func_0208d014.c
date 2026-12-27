#include "m2c.h"

M2C_UNK func_02016b40();                     /* extern */
M2C_UNK func_020455d0();                      /* extern */
M2C_UNK func_0206f244();                      /* extern */
M2C_UNK func_02070ab0();                      /* extern */
extern M2C_UNK data_020d70a8;
extern M2C_UNK data_020d70d0;
extern M2C_UNK data_020d7108;
extern M2C_UNK data_020d7118;
extern M2C_UNK data_020d7128;
extern M2C_UNK data_020d7140;

void *func_0208d014(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d70a8;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_020d70d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020d7108;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020d7118;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020d7128;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020d7140;
    func_02016b40(0);
    *(s32 *) 0x04001010 = 0;
    func_02070ab0(arg0 + 8);
    func_0206f244(arg0);
    func_020455d0(arg0);
    return arg0;
}
