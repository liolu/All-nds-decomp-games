/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02060280();              /* extern */
extern M2C_UNK data_02111a38;

void func_02060448(s32 *arg0, s32 arg1) {
    func_02060280(arg1, &data_02111a38);
    *arg0 = 0;
}
