/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202b8f8();                        /* extern */
M2C_UNK func_0203e834();                            /* extern */
M2C_UNK func_020599cc();                         /* extern */
M2C_UNK func_0205d568();                      /* extern */
extern s32 data_0207c3a8;
extern s32 data_0207c3d8;

void func_0205d280(void *arg0) {
    func_0203e834();
    func_020599cc(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0xA0) = func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3a8);
    M2C_FIELD(arg0, s32 *, 0xA4) = func_0202b8f8(M2C_FIELD(arg0, s32 *, 0x4C), data_0207c3d8);
    func_0205d568(arg0);
}
