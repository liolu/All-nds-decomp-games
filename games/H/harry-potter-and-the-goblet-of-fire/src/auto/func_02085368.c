/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02039014();                      /* extern */
M2C_UNK func_0203f998();                      /* extern */
M2C_UNK func_02041804();                      /* extern */
M2C_UNK func_02070414();                      /* extern */
extern M2C_UNK data_020d50a8;

void *func_02085368(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d50a8;
    M2C_FIELD(arg0, s8 *, 0xB8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xB9)    = 0;
    func_0203f998(arg0 + 0xAC);
    func_0203f998(arg0 + 0xA0);
    func_0203f998(arg0 + 0x94);
    func_0203f998(arg0 + 0x88);
    func_02041804(arg0 + 0x80);
    func_02070414(arg0);
    func_02039014(arg0);
    return arg0;
}
