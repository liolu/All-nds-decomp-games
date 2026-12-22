/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c26c();                                /* extern */
M2C_UNK func_0207c470();                            /* extern */
M2C_UNK func_02112cd0();  /* extern */
extern void *data_0217d81c;
extern u16 data_022cae2c;
extern void *data_022cae50;
extern M2C_UNK data_022caf20;

void func_0207c1f0(s32 arg0) {
    M2C_FIELD(data_0217d81c, s32 *, 8) = arg0;
    func_02112cd0(&data_022caf20, data_022cae50, 0x40);
    data_022cae2c += 1;
    M2C_FIELD(data_022cae50, u16 *, 0xC) = (u16) data_022cae2c;
    if (func_0207c26c() != 0) {
        return;
    }
    func_0207c470();
}
