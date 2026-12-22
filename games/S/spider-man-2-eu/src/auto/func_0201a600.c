/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201e9f8();                         /* extern */
M2C_UNK func_0201f5b0();                      /* extern */
M2C_UNK func_020331c0();                          /* extern */
M2C_UNK func_02059e0c();                      /* extern */
extern M2C_UNK data_02115cac;

void *func_0201a600(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115cac;
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        func_020331c0(M2C_FIELD(arg0, u8 *, 0x24));
    }
    func_0201e9f8(M2C_FIELD(arg0, s32 *, 0x30));
    func_0201e9f8(M2C_FIELD(arg0, s32 *, 0x2C));
    func_0201f5b0(arg0);
    func_02059e0c(arg0);
    return arg0;
}
