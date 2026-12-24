/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020acd88();                      /* extern */
M2C_UNK func_020b9a88();                            /* extern */
M2C_UNK func_020b9c84();                 /* extern */
extern M2C_UNK data_021ec7a8;

void func_020b9d00(void *arg0) {
    func_020b9a88();
    func_020b9c84(arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_020acd88(arg0 + 0x34);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    func_020a8444(&data_021ec7a8);
}
