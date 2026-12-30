#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0206d3ac();                            /* extern */
M2C_UNK func_0207f218();                         /* extern */
M2C_UNK func_0207f37c();                /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_02102044;

void func_0206f4dc(void *arg0, M2C_UNK arg1) {
    func_0206d3ac();
    func_0208ab74(&data_02102044, arg1, 1);
    func_0208a3ac(&data_02102044, arg1);
    func_0207f37c(arg0 + 0x384, 0);
    func_0207f37c(arg0 + 0x3EC, 0);
    func_0207f218(arg0 + 0x384);
    func_0207f218(arg0 + 0x3EC);
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x37C));
    func_02004f18(M2C_FIELD(arg0, s32 *, 0x380));
}
