/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f504();                   /* extern */
M2C_UNK func_0203f558();                   /* extern */
M2C_UNK func_0204e914();                      /* extern */
M2C_UNK func_02050810();                      /* extern */
extern M2C_UNK data_020cf890;
extern M2C_UNK data_020d0208;

void func_02050a20(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 == M2C_FIELD(arg2, s32 *, 0x12C)) {
        func_0203f504(&data_020d0208);
        if (M2C_FIELD(&data_020cf890, s32 *, 4) != 0) {
            func_0203f504(M2C_FIELD(&data_020cf890, s32 *, 4) + 0x4C8);
        }
        func_02050810(arg2);
        M2C_FIELD(arg2, s32 *, 0x12C) = 0;
        M2C_FIELD(arg2, s32 *, 0x130) = 0;
        M2C_FIELD(arg2, s8 *, 0x124)  = 0;
        if ((s32) M2C_FIELD(arg2, s32 *, 0x120) > 0) {
            func_0204e914(arg2);
            M2C_FIELD(arg2, s32 *, 0x120) = 0;
        }
        func_0203f558(&data_020d0208);
        if (M2C_FIELD(&data_020cf890, s32 *, 4) != 0) {
            func_0203f558(M2C_FIELD(&data_020cf890, s32 *, 4) + 0x4C8);
        }
    }
}
