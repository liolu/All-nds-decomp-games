/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 *func_ov062_02221010();                  /* extern */
M2C_UNK func_ov062_02221370();                      /* extern */
M2C_UNK func_ov062_02221390();              /* extern */

void func_ov062_02225590(s32 arg0, s32 arg1) {
    if (*func_ov062_02221010(arg0 + 0x140) != 0) {
        func_ov062_02221390(arg0 + 0xD8, arg1);
        func_ov062_02221370();
        *func_ov062_02221010(arg0 + 0x140, arg1) = 0;
    }
}
