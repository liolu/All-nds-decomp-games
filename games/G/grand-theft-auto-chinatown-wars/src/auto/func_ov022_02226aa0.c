/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov022_02226a78();     /* extern */
M2C_UNK func_ov022_02226a84();     /* extern */
M2C_UNK func_ov022_022270e0();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a498;
extern M2C_UNK data_ov022_0222a4a0;

void func_ov022_02226aa0(void *arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r4;
    s32 var_r4;
    void *var_r5;

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_ov022_022270e0(arg0, 4);
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 1) {
        func_ov022_02226a78(sp2C, arg0 + 0x20);
        temp_r4 = func_020a74d8(sp2C);
        func_020a4e24(sp2C);
        if (temp_r4 != 0) {
            func_ov022_02226a78(sp24, arg0 + 0x20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a4a0));
            func_020a6cf8(sp34, sp24);
            func_02001970(sp20, 0x28000);
            func_020a7674(&data_021ec67c, sp34, sp20, sp18);
            func_02002a58(sp18);
            func_020a4e24(sp24);
        }
        var_r4 = 0;
        var_r5 = arg0 + 0xC4;
        do {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a498));
            func_ov022_02226a84(var_r5, sp10);
            func_02002a58(sp10);
            var_r4 += 1;
            var_r5 += 0x1A4;
        } while (var_r4 < 4);
    }
}
