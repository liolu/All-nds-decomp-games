/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov049_02222194;
extern M2C_UNK data_ov049_022223c0;
extern M2C_UNK data_ov049_022223c8;
extern M2C_UNK data_ov049_022223d0;
extern M2C_UNK data_ov049_022223d8;

void func_ov049_02221f4c(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov049_022223d8));
        func_020adc10(&data_021ec67c, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov049_022223d0));
        func_020a75c0(&data_021ec67c, sp14);
        func_02002a58(sp14);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov049_022223c8));
    func_02002008(sp10, 0x64);
    func_020a3818(sp24, &data_ov049_02222194);
    func_020a7650(&data_021ec67c, sp24, sp10, sp8);
    func_02002a58(sp8);
    if ((func_020a74d8(arg0 + 0x270) != 0) && (func_020a6f30(arg0 + 0x270) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov049_022223c0));
        func_020a75c0(arg0 + 0x270, sp0);
        func_02002a58(sp0);
    }
}
