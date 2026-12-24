/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_0209d720();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ad870();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov031_022218a4();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov031_0222378c;

void func_ov031_0222183c(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    void *var_r5;

    func_020ad870(sp8, &data_021ec67c);
    func_020a6cf8(sp10, sp8);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) > 0) {
        var_r5 = arg0 + 0x48;
        do {
            func_ov031_022218a4(var_r5, sp10);
            var_r4 += 1;
            var_r5 += 0x48;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x3C));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov031_0222378c));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
    func_0209d720(sp8);
}
