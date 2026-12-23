/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */
M2C_UNK func_02018c70();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0203b9cc();    /* extern */
extern M2C_UNK func_02019948;

s32 func_02019980(s32 arg0) {
    func_02001748(arg0 + 0x7C0);
    func_0203b9cc(arg0 + 0x3D0, 0x1C, 0x24, &func_02019948);
    func_02018c70(arg0);
    func_0203b81c(arg0);
    return arg0;
}
