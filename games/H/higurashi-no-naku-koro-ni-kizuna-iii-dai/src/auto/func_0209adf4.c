#include "m2c.h"

M2C_UNK func_0202f240();                            /* extern */
M2C_UNK func_0202f264();                            /* extern */
M2C_UNK func_020566fc();                            /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */
M2C_UNK func_0207fb54();                            /* extern */
M2C_UNK func_020815d0();                            /* extern */
M2C_UNK func_02099708();                     /* extern */
M2C_UNK func_0209aff8();                            /* extern */
M2C_UNK func_0209b054();                     /* extern */
extern u16 data_02111958;

void func_0209adf4(void) {
    func_02099708(0);
    func_020566fc();
    data_02111958 &= ~0x800;
    func_0207fb54();
    func_020815d0();
    func_0209b054(0);
    func_0209aff8();
    func_0202f240();
    func_0202f264();
    func_0207e410();
    func_0207e440(0, 6, 0);
}
