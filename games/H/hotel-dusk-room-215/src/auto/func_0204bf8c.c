#include "m2c.h"

u32 func_020d0408();                             /* extern */
s32 func_020d84d0();                        /* extern */
M2C_UNK func_020d9110();                            /* extern */
s32 func_020d91cc();                             /* extern */

void func_0204bf8c(void *arg0) {
    func_020d84d0(0x41400000,
                  func_020d84d0(M2C_FIELD(arg0, s32 *, 0x90), func_020d91cc((func_020d0408(arg0 + 4) >> 1) * 0xC)));
    func_020d9110();
}
