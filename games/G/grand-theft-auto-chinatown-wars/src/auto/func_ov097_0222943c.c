/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
s8 func_020ac100();                        /* extern */
M2C_UNK func_020acdd8();        /* extern */
M2C_UNK func_ov097_0222877c();                /* extern */
M2C_UNK func_ov097_02228d28(); /* extern */
M2C_UNK func_ov097_02229418();     /* extern */
M2C_UNK func_ov097_02229430();      /* extern */
M2C_UNK func_ov097_02229618();     /* extern */
M2C_UNK func_ov097_02229668(); /* extern */
M2C_UNK func_ov097_022296c4(); /* extern */
M2C_UNK func_ov097_022296cc(); /* extern */
M2C_UNK func_ov097_02229708(); /* extern */
M2C_UNK func_ov097_0222976c();      /* extern */
M2C_UNK func_ov097_022297a0();     /* extern */
M2C_UNK func_ov097_0222c6a8();                      /* extern */
M2C_UNK func_ov097_0222c810();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_0222f404;
extern M2C_UNK data_ov097_0222f410;
extern M2C_UNK data_ov097_0222f44c;
extern M2C_UNK data_ov097_0222f5c4;
extern M2C_UNK data_ov097_0222f710;
extern M2C_UNK data_ov097_0222f734;
extern M2C_UNK data_ov097_0222f850;
extern M2C_UNK data_ov097_0222f85c;
extern M2C_UNK data_ov097_0222f868;
extern M2C_UNK data_ov097_0222f874;
extern M2C_UNK data_ov097_0222fd60;
extern M2C_UNK data_ov097_0222fde4;
extern M2C_UNK data_ov097_0222fe68;
extern M2C_UNK data_ov097_02230600;
extern M2C_UNK data_ov097_02230608;

void func_ov097_0222943c(void *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_ov097_0222c6a8();
    func_020a3818(sp78, &data_ov097_0222f410);
    func_020a3818(sp84, &data_ov097_0222f404);
    func_ov097_02228d28(arg0 + 0x2438, sp84, sp78, 0x14);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp6C, &data_ov097_0222f44c);
    func_02001c54(arg0 + 0x252C, sp6C);
    M2C_FIELD(arg0, s8 *, 0x2538) = func_020ac100(&data_021ec67c);
    func_ov097_02229618(arg0 + 0x24F0, &data_ov097_0222f5c4);
    func_ov097_0222877c(arg0 + 0x2484);
    func_ov097_0222c810(arg0);
    func_ov097_02229668(arg0 + 0x20E0, 3, &data_ov097_0222f734);
    func_ov097_022296c4(arg0 + 0x20E0, 3, &data_ov097_0222f710);
    func_ov097_022296cc(arg0 + 0x20E0, 1, 0xB, &data_ov097_0222fd60);
    func_ov097_022296cc(arg0 + 0x20E0, 0, 0xB, &data_ov097_0222fde4);
    func_ov097_022296cc(arg0 + 0x20E0, 0, 0xB, &data_ov097_0222fe68);
    func_020a3818(sp54, &data_ov097_0222f85c);
    func_020a3818(sp60, &data_ov097_0222f850);
    func_ov097_02229708(arg0 + 0x20E0, 1, sp60, sp54, 0);
    func_020a3818(sp3C, &data_ov097_0222f868);
    func_020a3818(sp48, &data_ov097_0222f85c);
    func_ov097_02229708(arg0 + 0x20E0, 0, sp48, sp3C, 2);
    func_020a3818(sp24, &data_ov097_0222f874);
    func_020a3818(sp30, &data_ov097_0222f868);
    func_ov097_02229708(arg0 + 0x20E0, 0, sp30, sp24, 1);
    func_02002008(sp20, 6);
    func_ov097_02229418(arg0 + 0x20E0, sp20);
    func_ov097_02229430(arg0 + 0x20E0, 0x14, 0xF);
    func_ov097_0222976c(arg0 + 0x20E0, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230608));
    func_ov097_022297a0(arg0 + 0x20E0, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230600));
    func_020acdd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
