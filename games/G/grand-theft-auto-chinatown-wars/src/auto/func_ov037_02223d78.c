/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_ov037_022221f4();        /* extern */
M2C_UNK func_ov037_022230ac();                   /* extern */
s32 func_ov037_02223398();                       /* extern */
M2C_UNK func_ov037_022239c8();                   /* extern */
M2C_UNK func_ov037_02223cd8();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov037_02227448;
extern M2C_UNK data_ov037_02227450;
extern M2C_UNK data_ov037_02227458;

void func_ov037_02223d78(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov037_02227458));
    func_ov037_022221f4(func_ov037_02223398(arg0 + 0x1C), sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov037_02227450));
    func_ov037_02223cd8(arg0 + 0x464, sp8);
    func_02002a58(sp8);
    func_ov037_022230ac(arg0 + 0x5A8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_02227448));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_ov037_022239c8(arg0);
}
