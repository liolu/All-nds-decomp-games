/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017b78();                            /* extern */
s32 func_02017eb8();                          /* extern */
M2C_UNK func_020335a8();                 /* extern */
M2C_UNK func_02060f2c();                      /* extern */
extern M2C_UNK data_020a22dc;

void *func_02060b54(void *arg0) {
    func_02017b78();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a22dc;
    func_02060f2c(arg0 + 0x220);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    func_020335a8(func_02017eb8(arg0), arg0 + 0x220);
    return arg0;
}
