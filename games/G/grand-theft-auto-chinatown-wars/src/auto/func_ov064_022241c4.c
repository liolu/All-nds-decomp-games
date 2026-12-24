/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020a8364();
M2C_UNK func_020a8444();
M2C_UNK func_020abcc4();
M2C_UNK func_020af480();
s32 func_020b787c();
M2C_UNK func_020bde44();
M2C_UNK func_ov064_02222d9c();
M2C_UNK func_ov064_02223d44();
s32 func_ov064_02224360();
s32 func_ov064_022243f8();
M2C_UNK func_ov064_0222449c();
M2C_UNK func_ov064_022244b8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov064_02226030;
extern M2C_UNK data_ov064_02226038;
extern M2C_UNK data_ov064_02226040;
extern M2C_UNK data_ov064_02226048;
void func_ov064_022241c4(s32 arg0) {
    s32 sp30[2];
    unsigned int var_r6;
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r4;
    func_020a8444(&data_021ec7a8);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_ov064_02223d44(sp30, arg0 + 0xC0);
    var_r4 = (var_r6 = 0);
    if (func_020a74d8(sp30) != 0) {
        func_ov064_02223d44(sp28, arg0 + 0xC0);
        var_r6 = 1;
        if (func_020b787c(sp28) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp28);
    }
    func_02016c74(sp30);
    if (var_r4 == 0) {
        return;
    }
    func_020abcc4(sp20, &data_021ec67c);
    func_ov064_02223d44(sp18, arg0 + 0xC0);
    temp_r4 = func_020a6c54(sp20, sp18);
    func_02016c74(sp18);
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        if ((func_ov064_02224360(arg0) != 0) && (func_ov064_022243f8(arg0) != 0)) {
            func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
            func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226048)));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4D8, 0, 0xD2, 0, 1, 1, 1);
        func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226040)));
        return;
    }
    if ((func_ov064_02224360(arg0) != 0) && (func_ov064_022243f8(arg0) != 0)) {
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xFA, 1, 1, 1, 1);
        func_ov064_02223d44(sp10, arg0 + 0xC0);
        func_ov064_0222449c(arg0 + 0x114, sp10);
        func_02016c74(sp10);
        func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226038)));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 1, 1, 1);
    func_ov064_02222d9c(arg0 + 0x114);
    func_ov064_022244b8(arg0 + 0xC0);
    func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226030)));
}
