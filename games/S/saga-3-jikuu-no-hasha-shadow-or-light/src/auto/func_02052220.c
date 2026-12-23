/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200e304(); /* extern */
extern M2C_UNK data_021154ac;
extern M2C_UNK func_02029d68;
extern M2C_UNK func_02052140;

void *func_02052220(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021154ac;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    func_0200e304(arg0 + 8, 2, 0x43C, &func_02052140, &func_02029d68);
    return arg0;
}
