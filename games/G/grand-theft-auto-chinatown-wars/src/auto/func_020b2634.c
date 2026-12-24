/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3e70();                      /* extern */
M2C_UNK func_020a842c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_020b2634(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020a842c(&data_021ec7a8);
        func_020a3e70(arg0);
    }
}
