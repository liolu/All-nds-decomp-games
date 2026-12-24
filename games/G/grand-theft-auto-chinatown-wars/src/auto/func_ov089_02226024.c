/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov089_0222531c();        /* extern */
M2C_UNK func_ov089_02225400();     /* extern */
M2C_UNK func_ov089_022261a4(); /* extern */
M2C_UNK func_ov089_02226934();                /* extern */
M2C_UNK func_ov089_02226a04();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_02229d38;
extern M2C_UNK data_ov089_02229d40;

void func_ov089_02226024(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    func_ov089_0222531c(sp20, arg0 + 0x2F8);
    func_ov089_022261a4(arg0, sp20, 1);
    func_02016c74(sp20);
    if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
        func_ov089_02226934(arg0);
    }
    func_ov089_02226a04(arg0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229d40));
    func_ov089_02225400(arg0 + 0x2F8, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229d38));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
