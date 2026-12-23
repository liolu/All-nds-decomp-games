/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020364d0();               /* extern */
M2C_UNK func_ov002_020e2650();                   /* extern */
extern s32 data_020b08e8;

void func_020377e8(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x15C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s16, s16), 0x48)(temp_r0, (s16) (arg1 * 0x10), (s16) (arg2 * 0x10));
    M2C_FIELD(arg0, s16 *, 0x122) = arg1;
    M2C_FIELD(arg0, s16 *, 0x126) = arg2;
    if (arg3 != 0) {
        func_ov002_020e2650(data_020b08e8);
    }
    func_020364d0(M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s16 *, 0x122), M2C_FIELD(arg0, s16 *, 0x126));
}
