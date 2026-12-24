/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov076_02221410();
s32 func_ov076_02220f78();
s32 func_ov076_02220f7c();
void func_020af480();
void func_02022ad8();
void func_ov076_02221328();
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_ov076_02226cc8;

void func_ov076_02220f00(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0                      = func_ov076_02220f78(func_ov076_02221410(arg0));
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x30) + 1;
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r1;
    if (temp_r1 >= temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) > func_ov076_02220f7c(func_ov076_02221410(arg0))) {
        M2C_FIELD(arg0, s32 *, 0x3C) = func_ov076_02220f7c(func_ov076_02221410(arg0));
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < func_ov076_02220f7c(func_ov076_02221410(arg0))) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226cc8));
        func_02022ad8((s32) &data_021de1d8, arg0 + 0x54);
        return;
    }
    func_ov076_02221328(arg0);
}
