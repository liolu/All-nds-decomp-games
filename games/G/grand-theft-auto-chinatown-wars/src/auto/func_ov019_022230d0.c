/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2918();                             /* extern */
M2C_UNK func_020a2924();                    /* extern */
M2C_UNK func_ov019_022230f4();                   /* extern */

void func_ov019_022230d0(void *arg0) {
    func_ov019_022230f4(arg0 + 0x84);
    func_020a2924(arg0 + 0xB4, func_020a2918(arg0 + 0xB4));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
}
