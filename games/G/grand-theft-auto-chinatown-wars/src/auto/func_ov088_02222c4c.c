/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222a8c0;
extern M2C_UNK data_ov088_0222ab30;
extern M2C_UNK data_ov088_0222ac20;
extern M2C_UNK data_ov088_0222ae30;

void func_ov088_02222c4c(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r0;

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov088_0222ab30));
    func_020a75c0(&data_021ec67c, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov088_0222a8c0));
    func_020a75c0(arg0 + 0x34, sp14);
    func_02002a58(sp14);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov088_0222ae30));
    func_02002008(sp10, M2C_FIELD(arg0, s32 *, 0x40));
    func_020a7628(arg0 + 0x34, &data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ac20));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x3C), sp0);
    func_02002a58(sp0);
    if (func_02016cd0(arg0 + 0x24) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02016c80(arg0 + 0x24);
    }
}
