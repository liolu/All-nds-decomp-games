/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ad684();           /* extern */
M2C_UNK func_020ad6bc();                      /* extern */
M2C_UNK func_020ad6f0();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222c044;
extern M2C_UNK data_ov107_0222c7c0;
extern M2C_UNK data_ov107_0222c7c8;

void func_ov107_022264cc(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad6bc(arg0 + 0x1C);
    }
    func_020a3818(sp1C, &data_ov107_0222c044);
    func_020bd448(sp14, &data_021ebfe9, 0x14, sp1C, 3, -1, 0);
    func_020ad684(arg0 + 0x1C, sp14);
    func_020a4e24(sp14);
    if (func_020a74d8(arg0 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c7c8));
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov107_0222c7c0));
    func_020ad6f0(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
