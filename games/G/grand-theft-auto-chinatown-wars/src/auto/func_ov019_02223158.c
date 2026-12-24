/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2918();                             /* extern */
M2C_UNK func_020a2924();                    /* extern */

void func_ov019_02223158(s32 arg0) {
    func_020a2924(arg0 + 0x24, func_020a2918(arg0 + 0x24) + 0xA);
}
