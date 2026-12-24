/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov098_02229844(); /* extern */
M2C_UNK func_ov098_02229930();                /* extern */
M2C_UNK func_ov098_02229940();     /* extern */
extern M2C_UNK data_ov098_0222d598;
extern M2C_UNK data_ov098_0222d5a4;
extern M2C_UNK data_ov098_0222d5b0;
extern M2C_UNK data_ov098_0222d5bc;
extern M2C_UNK data_ov098_0222d5c8;
extern M2C_UNK data_ov098_0222d5d4;
extern M2C_UNK data_ov098_0222d5e0;
extern M2C_UNK data_ov098_0222d5ec;
extern M2C_UNK data_ov098_0222e8c8;

void func_ov098_02229768(void *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1BE4);
    switch (temp_r0) {                              /* irregular */
        case 4:
            func_020a3818(sp40, &data_ov098_0222d5b0);
            func_020a3818(sp4C, &data_ov098_0222d598);
            func_020a3818(sp58, &data_ov098_0222d5c8);
            func_020a3818(sp64, &data_ov098_0222d5e0);
            func_ov098_02229844(arg0 + 0x1550, sp64, sp58, 0, sp4C, sp40);
            break;
        case 11:
            func_020a3818(sp10, &data_ov098_0222d5bc);
            func_020a3818(sp1C, &data_ov098_0222d5a4);
            func_020a3818(sp28, &data_ov098_0222d5d4);
            func_020a3818(sp34, &data_ov098_0222d5ec);
            func_ov098_02229844(arg0 + 0x1550, sp34, sp28, 0x10E, sp1C, sp10);
            break;
    }
    func_ov098_02229930(arg0 + 0x1550);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e8c8));
    func_ov098_02229940(arg0 + 0x1550, sp8);
    func_02002a58(sp8);
}
