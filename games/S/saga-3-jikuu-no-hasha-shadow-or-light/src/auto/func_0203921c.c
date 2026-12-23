/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020374c4();                      /* extern */
M2C_UNK func_02039200();                      /* extern */
extern M2C_UNK data_02111114;

void *func_0203921c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02111114;
    M2C_FIELD(arg0, s32 *, 4)      = -1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020374c4(arg0 + 0xC);
    func_02039200(arg0 + 0x34);
    return arg0;
}
