/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc();    /* extern */
extern M2C_UNK func_02004f08;

s32 func_02004f50(s32 arg0) {
    func_0203b9cc(arg0 + 4, 5, 0xCC, &func_02004f08);
    func_0203b81c(arg0);
    return arg0;
}
