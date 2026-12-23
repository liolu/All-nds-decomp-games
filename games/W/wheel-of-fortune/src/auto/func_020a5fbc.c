/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a58ac();              /* extern */
M2C_UNK func_020a5ca0();                         /* extern */
M2C_UNK func_020a5f3c();               /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern M2C_UNK func_020a5f0c;

void func_020a5fbc(s32 arg0) {
    if (arg0 == 0) {
        func_020aeb50();
    }
    func_020a5f3c(0, 0, 0);
    func_020a5ca0(arg0);
    func_020a58ac(&func_020a5f0c, 0);
}
