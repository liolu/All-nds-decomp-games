#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov043_021fd8c8;
extern M2C_UNK data_ov043_021fd910;
extern M2C_UNK data_ov043_021fd94c;
extern M2C_UNK data_ov043_021fd960;

void *func_ov043_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fd8c8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov043_021fd910;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov043_021fd94c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fd960;
    func_020891fc(arg0 + 0x2C0);
    return arg0;
}
