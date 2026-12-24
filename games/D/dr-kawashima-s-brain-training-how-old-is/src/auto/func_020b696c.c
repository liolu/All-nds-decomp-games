/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b6c50();
s32 func_020b6b78();
s32 func_020b6924();
void func_020b696c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        func_020b6b78(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((void *) func_020b6c50(arg0), u8 *, 5));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        func_020b6b78(M2C_FIELD(arg0, s32 *, 4), (s32) M2C_FIELD((void *) func_020b6924(arg0), u8 *, 1));
        return;
    }
    func_020b6b78(M2C_FIELD(arg0, s32 *, 4), 0);
}
