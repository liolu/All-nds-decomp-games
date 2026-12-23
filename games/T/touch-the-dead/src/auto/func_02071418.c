/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f8fc();    /* extern */
M2C_UNK func_02071aac();                            /* extern */
extern M2C_UNK data_020ad440;

void func_02071418(s32 arg0, void *arg1) {
    func_02071aac();
    func_0206f8fc(arg0, M2C_FIELD(arg1, s32 *, 0x1C), 0x3FFFF, &data_020ad440);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) + 1);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + 1);
}
