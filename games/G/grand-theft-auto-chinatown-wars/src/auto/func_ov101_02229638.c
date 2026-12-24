/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
M2C_UNK func_020a3818();
M2C_UNK func_020a4e24();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
s32 func_020ac164();
M2C_UNK func_020ad684();
M2C_UNK func_020af480();
M2C_UNK func_020bd448();
M2C_UNK func_ov101_02223ce8();
M2C_UNK func_ov101_0222731c();
M2C_UNK func_ov101_02229734();
M2C_UNK func_ov101_022297ac();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222b72c;
extern M2C_UNK data_ov101_0222b760;
extern M2C_UNK data_ov101_0222b76c;
extern M2C_UNK data_ov101_0222bf90;
extern M2C_UNK data_ov101_0222c170;
void func_ov101_02229638(s32 arg0) {
    int new_var;
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 var_r6;
    s32 spC[2];
    s32 var_r4;
    func_020abcc4(sp1C, &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp1C) != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        var_r6 = 1;
        if (func_020a6c54(sp14, arg0 + 0x1F4) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp14);
    }
    func_02016c74(sp1C);
    new_var = var_r4 != 0;
    if (new_var) {
        func_ov101_0222731c(arg0);
        func_ov101_02229734(arg0 + 0x19C4);
        func_ov101_022297ac(arg0 + 0x19C4);
        if (func_020ac164(&data_021ec67c, 4) < 0x64) {
            func_020a3818(sp3C, &data_ov101_0222b72c);
            func_020bd448(spC, &data_021ebfe9, 0xA, sp3C, 0x64, -1, 0);
            func_020ad684(arg0 + 0x458, spC);
            func_020a4e24(spC);
        }
        func_020a3818(sp24, &data_ov101_0222b76c);
        func_020a3818(sp30, &data_ov101_0222b760);
        new_var = 0x1C;
        func_ov101_02223ce8(arg0 + new_var, sp30, sp24);
        func_020af480(arg0, *((PAIR8 *) (&data_ov101_0222c170)));
        return;
    }
    func_020af480(arg0, *((PAIR8 *) (&data_ov101_0222bf90)));
}
