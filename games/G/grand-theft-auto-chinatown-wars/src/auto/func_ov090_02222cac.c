/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();                   /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov090_02227808;
extern M2C_UNK data_ov090_02227bd0;

void func_ov090_02222cac(void *arg0) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];

    M2C_FIELD(arg0, s8 *, 0x14D) = 1;
    func_02002008(sp20);
    func_02001970(sp24, 0x1000);
    func_020b7f50(arg0 + 0x1C, arg0 + 0xC8, 1, 1, 0x20000000, sp24, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov090_02227808));
    func_020a7698(arg0 + 0x1C, sp18);
    func_02002a58(sp18);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227bd0));
    func_02001970(sp14, 0xF000);
    func_020a7674(arg0 + 0x1C, arg0 + 0xC8, sp14, spC);
    func_02002a58(spC);
    func_020a75ac(arg0 + 0x1C, 0);
}
