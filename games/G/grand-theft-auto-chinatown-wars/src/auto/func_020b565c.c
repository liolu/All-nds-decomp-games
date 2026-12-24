/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();    /* extern */
M2C_UNK func_020b564c();                            /* extern */
extern void *data_02171860;
extern M2C_UNK data_021ec784;

void func_020b565c(s32 arg0) {
    func_02000f08(&data_021ec784, M2C_FIELD(data_02171860, s32(**)(void **, s32, s32), 4)(&data_02171860, arg0, 0x400), arg0,
                  0);
    func_020b564c();
}
