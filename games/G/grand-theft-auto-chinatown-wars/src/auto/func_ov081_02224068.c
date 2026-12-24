/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();              /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov081_02221120();              /* extern */
M2C_UNK func_ov081_02223ad8();        /* extern */
M2C_UNK func_ov081_02223b70();              /* extern */
M2C_UNK func_ov081_02223dc8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228798;

void func_ov081_02224068(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_ov081_02223ad8(sp30, arg0 + 0x1C);
    func_020ac7d0(sp30, 0x100000, 0);
    func_02016c68(sp30);
    func_ov081_02223ad8(sp28, arg0 + 0x1C);
    func_020a7004(sp28, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_02016c68(sp28);
    func_ov081_02223ad8(sp20, arg0 + 0x1C);
    func_020a71f4(sp20, 0);
    func_02016c68(sp20);
    func_ov081_02223b70(arg0 + 0x1C, 0xA);
    func_020b400c(sp18, &data_021ec67c);
    func_ov081_02223dc8(arg0 + 0x1C, sp18);
    func_020a2660(sp18);
    func_ov081_02221120(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228798));
}
