/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_0200cdac();                      /* extern */
M2C_UNK func_0209a008();                            /* extern */
extern M2C_UNK data_027e0178;

void *func_020999e0(void *arg0) {
    func_0209a008();
    func_02001498(&data_027e0178, M2C_FIELD(arg0, s32 *, 0xC));
    func_0200cdac(arg0);
    return arg0;
}
