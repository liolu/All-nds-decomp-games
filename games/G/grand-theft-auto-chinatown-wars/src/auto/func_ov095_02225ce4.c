/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68c8();              /* extern */
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov095_02225d90();              /* extern */
M2C_UNK func_ov095_02225dd0();                   /* extern */
M2C_UNK func_ov095_02225de4(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_0222888c;
extern M2C_UNK data_ov095_02228c18;

void func_ov095_02225ce4(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r4;
    s32 var_r5;

    func_ov095_02225d90(arg0 + 0x1C, 0);
    var_r4 = 0;
    var_r5 = arg0 + 0x5EC;
    do {
        func_ov095_02225dd0(var_r5);
        var_r4 += 1;
        var_r5 += 0xA8;
    } while (var_r4 < 2);
    func_020a86d0(&data_021ec7a8);
    func_020b7848(sp24, arg0 + 0xA48);
    func_020a68c8(sp1C, arg0 + 0xA88);
    func_020a68c8(sp14, arg0 + 0xA90);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228c18));
    func_ov095_02225de4(arg0 + 0x798, *((M2C_UNK *) ((s8 *) &data_ov095_0222888c + (M2C_FIELD(arg0, s32 *, 0x48) * 4))), sp24,
                        sp1C, sp14, spC, M2C_FIELD(arg0, s32 *, 0x50));
    func_02002a58(spC);
    func_02016cf4(sp14);
    func_02016cf4(sp1C);
    func_02016c74(sp24);
}
