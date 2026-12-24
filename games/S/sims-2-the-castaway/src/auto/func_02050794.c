/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02050930();                            /* extern */
M2C_UNK func_02093bdc(s32, s32);                    /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
void *func_020a1884();                              /* extern */
extern M2C_UNK data_020b9f3c;

void *func_02050794(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9f3c;
    func_02050930();
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02093bdc(M2C_FIELD(func_020a1884(), s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x3C));
    }
    func_020997f8(arg0);
    return arg0;
}
