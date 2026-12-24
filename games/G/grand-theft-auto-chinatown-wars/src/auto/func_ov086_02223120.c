/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov086_02229aa0;
extern M2C_UNK data_ov086_0222a308;

void func_ov086_02223120(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov086_02229aa0);
    func_020ac720(arg0 + 0x34, sp8, 0x20D00000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_0222a308));
    func_020b61e8(&data_021ebfe2, 0x17, sp0);
    func_02002a58(sp0);
}
