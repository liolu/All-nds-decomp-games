/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                    /* extern */
s32 func_ov020_02224e1c();                  /* extern */
s32 func_ov020_0222565c();                          /* extern */

void func_ov020_02224e00(s32 arg0, void *arg1) {
    func_02001ff8(arg0, func_ov020_02224e1c(func_ov020_0222565c(), M2C_FIELD(arg1, s32 *, 0x28)));
}
