/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020941fc();                 /* extern */
M2C_UNK func_02094268();                      /* extern */
extern M2C_UNK data_02161414;
extern M2C_UNK data_027e0080;

void *func_020942a0(void *arg0) {
    M2C_UNK *temp_r1;
    void *temp_r4;

    func_020941fc(arg0, 0xA);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02161414;
    M2C_FIELD(arg0, s32 *, 0x88)      = 5;
    M2C_FIELD(arg0, M2C_UNK **, 0x8C) = &data_027e0080;
    temp_r1                           = M2C_FIELD(arg0, M2C_UNK **, 0x8C);
    temp_r4                           = arg0 + 0x8C;
    M2C_FIELD(temp_r1, s32 *, 4)      = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    func_01ff80c4(temp_r4, 0);
    M2C_FIELD(temp_r4, s32 *, 4) = 1;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0x98) = 0xFFFFF000;
    M2C_FIELD(arg0, s16 *, 0x9A) = 0x2800;
    M2C_FIELD(arg0, s8 *, 0x9E)  = 0;
    M2C_FIELD(arg0, s8 *, 0x9F)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    func_02094268(arg0);
    return arg0;
}
