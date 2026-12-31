#include "m2c.h"

void func_0202235c();
void func_020223e0();
M2C_UNK func_02021f34();                      /* extern */
extern M2C_UNK data_020ae4d0;
extern M2C_UNK data_020aeb60;

void func_020222c0(void *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F;
    if (temp_r1 == 0) {
        return;
    }
    func_0202235c(arg0, temp_r1);
    M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x168)(arg0);
    func_020223e0(&data_020aeb60, arg0);
    if (M2C_FIELD(&data_020ae4d0, s32 *, 4) != 0) {
        func_020223e0(M2C_FIELD(&data_020ae4d0, s32 *, 4) + 0x4E0, arg0);
    }
    func_02021f34(arg0);
}
