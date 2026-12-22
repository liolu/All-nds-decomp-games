/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                      /* extern */
M2C_UNK func_0200f7b0();                      /* extern */
M2C_UNK func_0200fd74();                      /* extern */
M2C_UNK func_02035e74();                      /* extern */
extern M2C_UNK data_02112fc0;

void *func_02031e44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02112fc0;
    func_0200f7b0(arg0 + 0x1F8);
    func_0200f7b0(arg0 + 0x224);
    if (M2C_FIELD(arg0, s32 *, 0x18C) == 2) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x12C), s8 *, 0x3BA) = 0;
    }
    func_0200fd74(arg0 + 0x224);
    func_0200fd74(arg0 + 0x1F8);
    func_02035e74(arg0);
    func_02007054(arg0);
    return arg0;
}
