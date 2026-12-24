/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_020197fc();
void func_02041454();
void func_02041398();
s32 func_0202f564();
void func_0202f224();
void func_0206df2c();
void func_020380f0();
void func_0202c1a0();
extern s32 data_0210e058;
extern s32 data_0210e05c;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_02038100;
extern M2C_UNK func_02041190;
extern M2C_UNK func_0204150c;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_02041548(void) {
    s16 var_r1;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4       = func_0202f368();
    temp_r0       = func_020197fc();
    data_0210e05c = temp_r0 + 0x30;
    if (M2C_FIELD(temp_r0, s16 *, 0x16) != 4) {
        var_r1 = M2C_FIELD(temp_r0, s16 *, 0x14);
        if ((s32) var_r1 >= 2) {
            var_r1 = 1;
        }
        data_0210e058 = (s32) var_r1;
    } else {
        data_0210e058 = 0;
    }
    func_02041454();
    func_02041398();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_0206df2c();
    func_020380f0(0);
    func_0202f564(&func_02041190, 0x10);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)    = &func_02038100;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &func_0204150c;
    func_0202c1a0(1);
}
