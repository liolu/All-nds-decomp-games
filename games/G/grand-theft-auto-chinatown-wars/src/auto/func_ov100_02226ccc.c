/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov100_02226d3c(); /* extern */
M2C_UNK func_ov100_02226d84();                   /* extern */
extern M2C_UNK data_ov100_02228740;
extern M2C_UNK data_ov100_022291c8;

void func_ov100_02226ccc(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    func_020abc14(sp18, arg0 + 0x48);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov100_022291c8));
    func_02002008(sp10, 2);
    func_02002008(sp14, 0xA);
    func_020a3818(sp20, &data_ov100_02228740);
    func_ov100_02226d3c(arg0 + 0x908, sp18, sp20, sp14, sp10, sp8);
    func_02002a58(sp8);
    func_02016c68(sp18);
    func_ov100_02226d84(arg0 + 0x24);
}
