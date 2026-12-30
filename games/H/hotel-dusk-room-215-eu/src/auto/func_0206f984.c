#include "m2c.h"

void func_0206e694();
void func_0206e6f4();
void func_0206d560();
void func_0206dbc4();
void func_0206e49c();
s32 func_0206dad0();
void func_02009fc0();
void func_0206dcd4();
extern M2C_UNK data_020fa7dc;
extern M2C_UNK data_02101140;

s32 func_0206f984(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x308) = 0;
    } else {
        func_0206e694(arg0);
        M2C_FIELD(arg0, s8 *, 0x308) = 1;
    }
    func_0206e6f4(arg0, arg1);
    func_0206d560(arg0, arg1);
    M2C_FIELD(arg0, s8 *, 0x305) = 0;
    M2C_FIELD(arg0, s8 *, 0x306) = 0;
    func_0206dbc4(arg0, M2C_FIELD(&data_020fa7dc, s32 *, 8), 0);
    func_0206e49c(arg0, 1);
    func_0206dad0(arg0, 5, -1, -1, -1);
    if (arg1 != 0) {
        func_02009fc0(&data_02101140, 3);
    }
    func_0206dcd4(arg0);
    return 1;
}
