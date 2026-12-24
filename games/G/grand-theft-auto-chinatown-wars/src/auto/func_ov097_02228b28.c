/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov097_02228924();                   /* extern */
M2C_UNK func_ov097_02228bcc();                   /* extern */
M2C_UNK func_ov097_02228bec(); /* extern */
M2C_UNK func_ov097_02228c08();   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_02230630;
extern M2C_UNK data_ov097_02230638;
extern M2C_UNK data_ov097_02230ed8;

void func_ov097_02228b28(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4D3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    func_ov097_02228924(arg0 + 0x2484);
    func_ov097_02228bcc(arg0 + 0x24F0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230638));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230630));
    func_ov097_02228bec(arg0 + 0x564, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
    func_ov097_02228c08(arg0 + 0x564, &data_ov097_02230ed8, 0);
}
