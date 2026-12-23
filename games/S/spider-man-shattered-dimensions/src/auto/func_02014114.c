/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02013b4c();                      /* extern */
M2C_UNK func_02013c28();                      /* extern */
M2C_UNK func_02013c7c();              /* extern */
M2C_UNK func_0201672c();                            /* extern */
extern M2C_UNK data_02127728;

void *func_02014114(void *arg0) {
    func_0201672c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127728;
    func_02013c28(arg0 + 0x1AC);
    func_02013b4c(arg0 + 0x670);
    M2C_FIELD(arg0, s32 *, 0x690) = 0x1000;
    func_02013c7c(arg0 + 0x1AC, arg0);
    return arg0;
}
