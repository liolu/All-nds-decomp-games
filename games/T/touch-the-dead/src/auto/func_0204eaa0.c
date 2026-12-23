/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054330();                             /* extern */
M2C_UNK func_02054348();                      /* extern */
M2C_UNK func_0206407c();                      /* extern */
M2C_UNK func_0206c1cc();                    /* extern */
extern M2C_UNK data_020abc78;
extern s32 data_020afec0;

void *func_0204eaa0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020abc78;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        if (data_020afec0 == 0) {
            data_020afec0 = func_02054330(0x38);
        }
        func_0206c1cc(data_020afec0, M2C_FIELD(arg0, s32 *, 0x18));
    }
    func_0206407c(arg0);
    func_02054348(arg0);
    return arg0;
}
