/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e1c60();              /* extern */
M2C_UNK func_020e2064();                         /* extern */
M2C_UNK func_020e2300();               /* extern */
M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK func_020e22d0;

void func_020e2380(s32 arg0) {
    if (arg0 == 0) {
        func_020ecfa8();
    }
    func_020e2300(0, 0, 0);
    func_020e2064(arg0);
    func_020e1c60(&func_020e22d0, 0);
}
