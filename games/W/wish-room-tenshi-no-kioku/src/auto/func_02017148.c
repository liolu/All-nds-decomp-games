#include "m2c.h"

M2C_UNK func_02004f18();                            /* extern */
M2C_UNK func_0200a798();                   /* extern */
M2C_UNK func_0200a7bc();                   /* extern */
M2C_UNK func_02080304();          /* extern */
M2C_UNK func_02089d8c(); /* extern */
M2C_UNK func_02089f38();                   /* extern */
M2C_UNK func_0208a40c();                   /* extern */
M2C_UNK func_020989c4();          /* extern */
M2C_UNK func_0209fa18();                         /* extern */
extern M2C_UNK data_020fe758;
extern M2C_UNK data_020ff148;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0211020c;

s32 func_02017148(void *arg0) {
    func_0200a7bc(&data_020ff148);
    func_0208a40c(&data_02102044);
    func_02089f38(&data_02102044);
    func_0200a798(&data_020ff148);
    func_02089d8c(&data_02102044, 0x100, 0x80, 0);
    func_02080304(&data_020fe758, 0);
    func_0209fa18(arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 0x36E0) != 0) {
        func_02004f18();
    }
    func_020989c4(&data_0211020c, 0);
    return 1;
}
