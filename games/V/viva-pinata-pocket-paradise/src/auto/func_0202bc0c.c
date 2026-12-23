/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026e54();                         /* extern */
M2C_UNK func_02071038();                            /* extern */
M2C_UNK func_0207e5ec();                            /* extern */
M2C_UNK func_0207e8d0();              /* extern */
M2C_UNK func_020823a8();                            /* extern */
M2C_UNK func_02082610();                            /* extern */
M2C_UNK func_02082bcc();                            /* extern */
extern M2C_UNK data_027e0168;

void func_0202bc0c(void *arg0) {
    func_02071038();
    func_02082610();
    func_020823a8();
    func_0207e5ec();
    func_0207e8d0(&data_027e0168, arg0 + 0x936C);
    func_02026e54(0);
    if (M2C_FIELD(arg0, s32 *, 0x9398) != 0) {
        func_02082bcc();
    }
}
