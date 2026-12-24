/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_ov091_02223d28();                /* extern */
M2C_UNK func_ov091_02223fd4();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02226da0;
extern M2C_UNK data_ov091_022274f0;
extern M2C_UNK data_ov091_022274f8;
extern M2C_UNK data_ov091_02227500;

void func_ov091_02223eb4(void *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov091_02223fd4();
    func_020a3818(sp48, &data_ov091_02226da0);
    func_020bf39c(&data_021ebfe9, sp48, 0);
    func_ov091_02223d28(arg0);
    func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x2F0) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 0, 1, 1);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov091_02227500));
        func_020b61e8(&data_021ebfe2, 0x1A4, sp28);
        func_02002a58(sp28);
    }
    func_020a3818(sp3C, &data_ov091_02226da0);
    func_02001970(sp24, 0x14000);
    func_020a1694(arg0 + 0x48C, sp3C, sp24);
    func_02002008(sp20, 0x64);
    func_020a3818(sp30, &data_ov091_02226da0);
    func_020a1694(arg0 + 0x494, sp30, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov091_022274f8));
    func_020a7770(&data_021ec67c, arg0 + 0x48C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov091_022274f0));
    func_020a7770(&data_021ec67c, arg0 + 0x494, sp10);
    func_02002a58(sp10);
}
