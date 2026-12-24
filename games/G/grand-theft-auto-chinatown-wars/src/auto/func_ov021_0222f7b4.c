/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_020a6c10();                         /* extern */
M2C_UNK func_020aa800();                         /* extern */
M2C_UNK func_020af3e8();                      /* extern */
M2C_UNK func_020b5a88();                         /* extern */

void *func_ov021_0222f7b4(void *arg0) {
    func_020aa800(arg0 + 0xC0);
    func_020a6c10(arg0 + 0x8C);
    func_020b5a88(arg0 + 0x6C);
    func_020af3e8(arg0 + 0x50);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x48), arg0 + 0x48);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x40), arg0 + 0x40);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x38), arg0 + 0x38);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x30), arg0 + 0x30);
    func_020af3e8(arg0);
    func_02001870(arg0);
    return arg0;
}
