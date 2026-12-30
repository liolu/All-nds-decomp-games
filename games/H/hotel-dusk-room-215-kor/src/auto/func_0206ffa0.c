#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0206ddc8();                            /* extern */
M2C_UNK func_0207fae8();                         /* extern */
M2C_UNK func_0207fc4c();                /* extern */
M2C_UNK func_0208ad44();          /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_02101f88;

void func_0206ffa0(void *arg0, M2C_UNK arg1) {
    func_0206ddc8();
    func_0208b458(&data_02101f88, arg1, 1);
    func_0208ad44(&data_02101f88, arg1);
    func_0207fc4c(arg0 + 0x384, 0);
    func_0207fc4c(arg0 + 0x3EC, 0);
    func_0207fae8(arg0 + 0x384);
    func_0207fae8(arg0 + 0x3EC);
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x37C));
    func_02004f08(M2C_FIELD(arg0, s32 *, 0x380));
}
