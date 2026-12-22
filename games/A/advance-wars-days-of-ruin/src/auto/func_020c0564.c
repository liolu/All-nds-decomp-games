#include "m2c.h"

M2C_UNK func_0207a668();                            /* extern */
M2C_UNK func_0209cd00();                   /* extern */
M2C_UNK func_020c095c();                            /* extern */
M2C_UNK func_020c0f18();                     /* extern */
M2C_UNK func_020d472c();                            /* extern */
extern void *data_027e0058;
extern M2C_UNK func_020c04e4;

void func_020c0564(M2C_UNK arg0) {
    M2C_UNK (*temp_r0)();

    func_0209cd00(&func_020c04e4);
    func_020c0f18(arg0);
    func_020c095c();
    temp_r0 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(), 4);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    func_0207a668();
    func_020d472c();
}
