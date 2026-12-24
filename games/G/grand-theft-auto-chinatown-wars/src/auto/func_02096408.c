/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001498();           /* extern */
M2C_UNK func_020739e8();                      /* extern */
extern M2C_UNK data_027e0928;

void *func_02096408(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x4C);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x40), arg0 + 0x40);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x1C);
    func_020739e8(arg0);
    func_02001498(&data_027e0928, arg0);
    return arg0;
}
