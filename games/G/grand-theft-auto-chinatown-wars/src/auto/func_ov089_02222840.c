/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222a120;

void func_ov089_02222840(void *arg0) {
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    func_020bceb8(sp24, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x1C, sp24);
    func_02016c68(sp24);
    func_020abd84(arg0 + 0x1C, arg0 + 0x24, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_0222a120));
    func_02001970(sp20, 0x28000);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp20, sp18);
    func_02002a58(sp18);
}
