/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_ov022_02226680();     /* extern */
M2C_UNK func_ov022_02226690();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a958;
extern M2C_UNK data_ov022_0222a970;
extern M2C_UNK data_ov022_0222a978;

void func_ov022_022265c4(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 1, 1, 1, 1);
    if (M2C_FIELD(arg0, s32 *, 0x774) != -1) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222a978));
        func_ov022_02226680(arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)), sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a970));
        func_ov022_02226690(arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)), sp18);
        func_02002a58(sp18);
    }
    M2C_FIELD(arg0, s32 *, 0x784) = 1;
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a958));
    func_020adcd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
