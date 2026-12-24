/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov089_02225400();        /* extern */
M2C_UNK func_ov089_022260c4();   /* extern */
M2C_UNK func_ov089_02226934();                   /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_022291d4;
extern M2C_UNK data_ov089_02229d60;
extern M2C_UNK data_ov089_02229d68;
extern M2C_UNK data_ov089_02229d70;

void func_ov089_02225dfc(s32 arg0) {
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    func_020a3818(sp28, &data_ov089_022291d4);
    func_ov089_022260c4(arg0, sp28, 0);
    func_ov089_02226934(arg0);
    func_ov089_02226a04(arg0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov089_02229d70));
    func_ov089_02225400(arg0 + 0x2F8, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229d68));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229d60));
    func_020a7770(&data_021ec67c, arg0 + 0x2C0, sp10);
    func_02002a58(sp10);
}
