/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a09c();                 /* extern */
M2C_UNK func_020ad470(); /* extern */
M2C_UNK func_020ad674();                      /* extern */
M2C_UNK func_020ad9dc();                      /* extern */
extern M2C_UNK func_01ffa060;

void func_0202fd88(void *arg0, s32 arg1) {
    func_020ad470(arg0, &func_01ffa060, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0202a09c(arg0 + 0x4E0, 0);
    func_020ad9dc(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_020ad674(arg0);
}
