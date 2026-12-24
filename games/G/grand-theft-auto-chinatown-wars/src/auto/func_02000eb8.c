/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02000f08();    /* extern */
extern M2C_UNK data_02171860;

void func_02000eb8(s32 arg0, s32 arg1) {
    func_02000f08(&data_02171860, arg0, arg1, 0x80000);
}
