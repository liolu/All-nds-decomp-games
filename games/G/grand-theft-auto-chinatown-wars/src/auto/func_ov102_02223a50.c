/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov102_02223b58();                          /* extern */
M2C_UNK func_ov102_02223bc0();                /* extern */
M2C_UNK func_ov102_02223bec();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02227b7c;
extern M2C_UNK data_ov102_022282c8;
extern M2C_UNK data_ov102_022282d0;

void func_ov102_02223a50(void *arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r1;

    if (func_ov102_02223b58() != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r1 == 0) {
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
        } else if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
            func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
        } else if (temp_r1 == 1) {
            func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 1, 1, 1, 1);
        }
        func_ov102_02223bc0(arg0);
        func_ov102_02223bec(arg0);
        func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov102_02227b7c + (0xC * M2C_FIELD(arg0, s32 *, 0x1C))));
        func_02001970(sp20, 0x3C000);
        func_020a1694(arg0 + 0x3C, sp24, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov102_022282d0));
        func_020a7770(&data_021ec67c, arg0 + 0x3C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_022282c8));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x54), sp10);
        func_02002a58(sp10);
        return;
    }
    func_02016c80(arg0 + 0x34);
}
