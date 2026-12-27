#include "m2c.h"

M2C_UNK func_020189ec();           /* extern */
M2C_UNK func_020575c8();                 /* extern */
M2C_UNK func_02057630();             /* extern */
M2C_UNK func_020577bc();  /* extern */
M2C_UNK func_02057e38();            /* extern */
s32 func_02057f0c();                         /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                  /* extern */
extern M2C_UNK data_020d6d44;
extern M2C_UNK data_020d6d58;
extern M2C_UNK data_020d6d6c;
extern M2C_UNK data_020d6d80;

void func_0208c3d4(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02057e38(2, 0);
    temp_r4 = func_02058078(M2C_FIELD(arg0, s32 *, 0x3C), &data_020d6d44);
    func_020577bc(temp_r4, 2, func_02057f0c(2), 0);
    func_020575c8(arg0 + 0x40, func_02058078(M2C_FIELD(arg0, s32 *, 0x3C), &data_020d6d58));
    M2C_FIELD(arg0, s32 *, 0x6C) = func_02057f0c(2);
    func_02057630(arg0 + 0x40, 0);
    temp_r4_2 = func_02058078(M2C_FIELD(arg0, s32 *, 0x3C), &data_020d6d6c);
    func_020189ec(temp_r4_2, 0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x3C), &data_020d6d80));
}
