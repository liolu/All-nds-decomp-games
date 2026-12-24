/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a53b4();           /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_ov022_02227ae0();                /* extern */
M2C_UNK func_ov022_022282e4(); /* extern */
M2C_UNK func_ov022_022284a0(); /* extern */
M2C_UNK func_ov022_022284c0();     /* extern */
M2C_UNK func_ov022_022284d0();     /* extern */
M2C_UNK func_ov022_022284e0();     /* extern */
M2C_UNK func_ov022_0222889c();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a180;
extern M2C_UNK data_ov022_0222a398;
extern M2C_UNK data_ov022_0222a3a8;
extern M2C_UNK data_ov022_0222a3b0;
extern M2C_UNK data_ov022_0222a9e0;
extern M2C_UNK data_ov022_0222aa08;
extern M2C_UNK data_ov022_0222aa58;

void func_ov022_022281c8(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_02004c58(&data_ov022_0222a180);
    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_ov022_0222889c(arg0);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov022_0222a3b0));
    func_020a53b4(arg0 + 0x890, sp38);
    func_02002a58(sp38);
    func_020b7848(sp30, arg0 + 0x868);
    func_ov022_022282e4(arg0 + 0xB8, M2C_FIELD(arg0, s32 *, 0xB0), sp30);
    func_02016c74(sp30);
    func_ov022_02227ae0(arg0 + 0xB8);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov022_0222a3a8));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222aa58));
    func_ov022_022284a0(arg0 + 0xB8, sp28, sp20);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a398));
    func_ov022_022284c0(arg0 + 0xB8, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222aa08));
    func_ov022_022284d0(arg0 + 0xB8, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov022_0222a9e0));
    func_ov022_022284e0(arg0 + 0xB8, sp8);
    func_02002a58(sp8);
}
