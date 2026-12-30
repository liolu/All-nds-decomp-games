#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_0207f980();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0209b030();                      /* extern */
extern M2C_UNK data_ov014_021ff1b4;
extern M2C_UNK data_ov014_021ff1e4;

void *func_ov014_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov014_021ff1b4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov014_021ff1e4;
    func_0207f980(arg0 + 0x2C0);
    func_02089acc(arg0 + 0x18378);
    func_0209b030(arg0 + 0x184D4);
    func_0209b030(arg0 + 0x184DC);
    return arg0;
}
