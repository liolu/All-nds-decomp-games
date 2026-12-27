#include "m2c.h"

M2C_UNK func_02016b40();                     /* extern */
M2C_UNK func_02019bb4();          /* extern */
M2C_UNK func_02019d84();                     /* extern */
M2C_UNK func_0206f074();             /* extern */
M2C_UNK func_020700bc();                      /* extern */
extern M2C_UNK data_020d70a8;
extern M2C_UNK data_020d70d0;
extern M2C_UNK data_020d7108;
extern M2C_UNK data_020d7118;
extern M2C_UNK data_020d7128;
extern M2C_UNK data_020d7140;
extern M2C_UNK func_0208cf00;

void *func_0208cf04(void *arg0) {
    func_0206f074(arg0, 0);
    func_020700bc(arg0 + 8);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d70a8;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_020d70d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020d7108;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020d7118;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020d7128;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020d7140;
    M2C_FIELD(arg0, s8 *, 0x40)       = 0xF;
    func_02019bb4(2, &func_0208cf00);
    func_02019d84(2);
    func_02016b40(1);
    return arg0;
}
