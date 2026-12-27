/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144bc0();                   /* extern */
M2C_UNK func_02146acc();                            /* extern */
M2C_UNK func_02146c98();                            /* extern */
extern s32 data_022c2380;
extern M2C_UNK data_022c2384;

void func_021463e0(void) {
    if (data_022c2380 != 0) {
        return;
    }
    data_022c2380 = 1;
    func_02144bc0(&data_022c2384);
    func_02146acc();
    func_02146c98();
}
