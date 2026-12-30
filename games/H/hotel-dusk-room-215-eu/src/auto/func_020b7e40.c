/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_020306c0();                      /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_021002f8;
extern M2C_UNK data_02100330;
extern M2C_UNK data_02100344;

void *func_020b7e40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    func_02025e30(arg0 + 4);
    func_020306c0(arg0 + 0x2A0);
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_021002f8;
    M2C_FIELD(arg0, M2C_UNK **, 4)     = &data_02100330;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A0) = &data_02100344;
    func_0208a5c0(arg0 + 0x620);
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7A0)  = 0;
    return arg0;
}
