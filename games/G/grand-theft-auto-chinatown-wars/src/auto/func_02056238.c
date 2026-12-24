/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_020534cc();           /* extern */

void func_02056238(void *arg0) {
    M2C_UNK sp0;

    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        func_020534cc(&sp0, arg0);
        func_0200c408(M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(&sp0, s16 *, 0) + M2C_FIELD(arg0, s16 *, 0x90),
                      M2C_FIELD(&sp0, s16 *, 2) + M2C_FIELD(arg0, s16 *, 0x92));
    }
}
