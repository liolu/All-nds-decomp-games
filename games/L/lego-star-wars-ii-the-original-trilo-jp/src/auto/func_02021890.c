/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020111f4();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020b91cc();                         /* extern */
s32 func_020b9468();                             /* extern */
extern M2C_UNK data_020fdcb0;

void *func_02021890(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fdcb0;
    if (func_020b9468(M2C_FIELD(arg0, s32 *, 0x250)) != 0) {
        func_020b91cc(M2C_FIELD(arg0, s32 *, 0x250));
    }
    func_020111f4(arg0);
    func_0205da90(arg0);
    return arg0;
}
