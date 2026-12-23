/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f54();                  /* extern */
M2C_UNK func_0200dd38();                      /* extern */
M2C_UNK func_0200ddd0();                      /* extern */
s32 func_0203d354();                        /* extern */

void func_0200d924(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0xAC) = func_0203d354(M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xBC));
    func_02000f54(&sp0, 4);
    M2C_FIELD(arg0, s32 *, 0xB0) = func_0203d354(M2C_FIELD(arg0, s32 *, 0xAC), sp0);
    func_0200ddd0(arg0);
    func_0200dd38(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
}
