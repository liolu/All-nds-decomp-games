/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
M2C_UNK func_020055ac();          /* extern */
M2C_UNK func_0201c4c8();                      /* extern */
s32 func_02021d74();                        /* extern */
extern M2C_UNK data_020bb798;
extern M2C_UNK data_020bb7b8;

s32 func_0201c48c(void *arg0) {
    func_020055ac(func_02021d74(M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(&data_020bb798, s16 *, 0x20)), &data_020bb7b8,
                  M2C_FIELD(&data_020bb798, s8 *, 2));
    func_0201c4c8(arg0);
    func_01ff9028(arg0, 0xD, 0);
    return 1;
}
