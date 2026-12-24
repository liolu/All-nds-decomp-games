/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov058_02225814();     /* extern */
M2C_UNK func_ov058_02226788(); /* extern */
M2C_UNK func_ov058_02226940(); /* extern */
M2C_UNK func_ov058_0222698c(); /* extern */
M2C_UNK func_ov058_022269d8(); /* extern */
M2C_UNK func_ov058_02226a50();        /* extern */
M2C_UNK func_ov058_02226ad8(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222da88;

void func_ov058_022266a0(void *arg0) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov058_02225814(sp30, arg0 + 0x1C);
    func_ov058_02226788(M2C_FIELD(arg0, s32 *, 0x168), sp30, 2, 1);
    func_02016c68(sp30);
    func_ov058_02225814(sp28, arg0 + 0x1C);
    func_ov058_02226940(M2C_FIELD(arg0, s32 *, 0x168), sp28, 0x1E, 0x3C);
    func_02016c68(sp28);
    func_ov058_02225814(sp20, arg0 + 0x1C);
    func_ov058_0222698c(M2C_FIELD(arg0, s32 *, 0x168), sp20, 0x1E, 0x3C);
    func_02016c68(sp20);
    func_ov058_02225814(sp18, arg0 + 0x1C);
    func_02001ff8(sp38, arg0 + 0x15C);
    func_ov058_022269d8(M2C_FIELD(arg0, s32 *, 0x168), sp18, sp38);
    func_02016c68(sp18);
    func_020b400c(sp10, &data_021ec67c);
    func_ov058_02226a50(M2C_FIELD(arg0, s32 *, 0x168), sp10);
    func_020a2660(sp10);
    func_ov058_02225814(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222da88));
    func_ov058_02226ad8(M2C_FIELD(arg0, s32 *, 0x168), sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
