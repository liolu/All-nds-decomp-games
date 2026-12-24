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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov043_02225714();                      /* extern */
M2C_UNK func_ov043_02225754();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_02227064;
extern M2C_UNK data_ov043_02227350;
extern M2C_UNK data_ov043_02227358;

void func_ov043_022255a0(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov043_02225714();
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    func_02002008(sp20, 4);
    func_020a3818(sp24, &data_ov043_02227064);
    func_020a1694(arg0 + 0x2B4, sp24, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov043_02227358));
    func_020a7790(&data_021ec67c, arg0 + 0x2B4, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov043_02227350));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_ov043_02225754(arg0);
}
