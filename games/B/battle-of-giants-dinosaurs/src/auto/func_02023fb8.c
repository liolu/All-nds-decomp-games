/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023ffc();                      /* extern */
M2C_UNK func_02024040();                      /* extern */
M2C_UNK func_02024054();                      /* extern */
M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_02024068;
extern M2C_UNK func_020240a8;

void *func_02023fb8(void *arg0) {
    func_0203b91c(arg0, 1, 0x18, &func_02024068, &func_020240a8);
    func_02023ffc(arg0);
    M2C_FIELD(arg0, void **, 0x14) = arg0;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_02024040(arg0);
    } else {
        func_02024054(arg0);
    }
    return arg0;
}
