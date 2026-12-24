/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
s8 func_020ac100();                        /* extern */
M2C_UNK func_020acdd8();        /* extern */
M2C_UNK func_ov097_02228d28(); /* extern */
M2C_UNK func_ov097_02229430();      /* extern */
M2C_UNK func_ov097_02229618();     /* extern */
M2C_UNK func_ov097_02229668(); /* extern */
M2C_UNK func_ov097_022296c4(); /* extern */
M2C_UNK func_ov097_022296cc(); /* extern */
M2C_UNK func_ov097_0222976c();      /* extern */
M2C_UNK func_ov097_022297a0();     /* extern */
M2C_UNK func_ov097_0222b554();           /* extern */
M2C_UNK func_ov097_0222c48c();                /* extern */
M2C_UNK func_ov097_0222c498();                /* extern */
M2C_UNK func_ov097_0222c6a8();                      /* extern */
M2C_UNK func_ov097_0222c810();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_0222f3d4;
extern M2C_UNK data_ov097_0222f3e0;
extern M2C_UNK data_ov097_0222f434;
extern M2C_UNK data_ov097_0222f594;
extern M2C_UNK data_ov097_0222f680;
extern M2C_UNK data_ov097_0222f6a4;
extern M2C_UNK data_ov097_0222feec;
extern M2C_UNK data_ov097_0222ff7c;
extern M2C_UNK data_ov097_02230468;
extern M2C_UNK data_ov097_02230710;

void func_ov097_0222c328(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_ov097_0222c6a8();
    func_020a3818(sp2C, &data_ov097_0222f3e0);
    func_020a3818(sp38, &data_ov097_0222f3d4);
    func_ov097_02228d28(arg0 + 0x2438, sp38, sp2C, 0x14);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp20, &data_ov097_0222f434);
    func_02001c54(arg0 + 0x252C, sp20);
    M2C_FIELD(arg0, s8 *, 0x2538) = func_020ac100(&data_021ec67c);
    func_ov097_02229618(arg0 + 0x24F0, &data_ov097_0222f594);
    func_ov097_0222c48c(arg0 + 0x2484);
    func_ov097_0222c810(arg0);
    func_ov097_0222c498(arg0 + 0x20E0);
    func_ov097_02229668(arg0 + 0x20E0, 3, &data_ov097_0222f6a4);
    func_ov097_022296c4(arg0 + 0x20E0, 3, &data_ov097_0222f680);
    func_ov097_022296cc(arg0 + 0x20E0, 1, 0xC, &data_ov097_0222feec);
    func_ov097_022296cc(arg0 + 0x20E0, 0, 0xC, &data_ov097_0222ff7c);
    func_ov097_02229430(arg0 + 0x20E0, 0x14, 0xF);
    func_ov097_0222976c(arg0 + 0x20E0, 0, 3);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230468));
    func_ov097_022297a0(arg0 + 0x20E0, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230710));
    func_020acdd8(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_ov097_0222b554(arg0 + 0x1398, 1);
    func_ov097_0222b554(arg0 + 0x1A3C, 1);
}
