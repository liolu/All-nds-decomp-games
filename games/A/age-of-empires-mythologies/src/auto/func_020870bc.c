/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02006304();                 /* extern */
M2C_UNK func_0200633c();                 /* extern */
M2C_UNK func_02021d08();                      /* extern */
extern M2C_UNK data_0214638c;

void *func_020870bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214638c;
    func_02006304(arg0 + 0x2C, 0);
    func_0200633c(arg0 + 0x2C, 0);
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x70));
    func_02021d08(arg0);
    func_02004634(arg0);
    return arg0;
}
