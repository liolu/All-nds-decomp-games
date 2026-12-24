/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a7790();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov037_02227238;
extern M2C_UNK data_ov037_02227260;

void func_ov037_02222ecc(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_02002008(sp10, 0xA);
    func_020a6cf8(sp14, arg0 + 0x1C);
    func_020a1694(arg0 + 0x24, sp14, sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov037_02227260));
    func_020a7790(arg0 + 0x1C, arg0 + 0x24, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_02227238));
    func_020b61e8(&data_021ebfe2, 0x78, sp0);
    func_02002a58(sp0);
}
