/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_ov051_02222144(); /* extern */
M2C_UNK func_ov051_02222150(); /* extern */
s32 func_ov051_02222168(); /* extern */
M2C_UNK func_ov051_022222ec(); /* extern */
M2C_UNK func_ov051_02222314(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d660;
extern M2C_UNK data_ov051_0222d6c0;
extern M2C_UNK data_ov051_0222d6cc;
extern M2C_UNK data_ov051_0222d84c;
extern M2C_UNK data_ov051_0222e6c0;
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_022227b8(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016c80(arg0 + 0xA8);
    func_020bcdb4(sp20, &data_021ebfe9, 6, 6, 0);
    func_020abc28(arg0 + 0x94, sp20);
    func_02016c68(sp20);
    func_020a3818(sp4C, &data_ov051_0222d6cc);
    func_020abd84(arg0 + 0x94, sp4C, 1);
    func_020abdb8(arg0 + 0x94, 0xBE);
    func_020a719c(arg0 + 0x94, 1);
    func_020acb28(arg0 + 0x94, 1);
    func_ov051_02222144(&data_ov051_0222ef80, arg0, arg0 + 0x9C);
    func_020a3818(sp40, &data_ov051_0222d660);
    func_ov051_02222150(&data_ov051_0222ef80, sp40, 0x114);
    func_020b400c(sp18, arg0 + 0x94);
    func_020a3818(sp28, &data_ov051_0222d84c);
    func_020a3818(sp34, &data_ov051_0222d6c0);
    func_ov051_022222ec(&data_ov051_0222ef80, func_ov051_02222168(&data_ov051_0222ef80, sp18, sp34, 0xDC, 0, 0x1E), sp28, 0xB4,
                        1);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e6c0));
    func_ov051_02222314(&data_ov051_0222ef80, sp10, 0x12C, 1, -1, 0, 0, 0);
    func_02002a58(sp10);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 0x19);
}
