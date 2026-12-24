/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov084_0222468c(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225968;
extern M2C_UNK data_ov084_02225af0;

void func_ov084_0222462c(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225af0));
    func_02001970(sp10, 0xC000);
    func_ov084_0222468c(arg0 + 0x450, sp10, sp8);
    func_02002a58(sp8);
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225968));
}
