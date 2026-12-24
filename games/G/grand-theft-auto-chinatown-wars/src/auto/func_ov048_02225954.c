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
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov048_022255b0();                   /* extern */
M2C_UNK func_ov048_02225a04();                   /* extern */
M2C_UNK func_ov048_02225c54();                   /* extern */
s32 func_ov048_02225e08();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov048_0222756c;
extern M2C_UNK data_ov048_02227830;
extern M2C_UNK data_ov048_02227838;

void func_ov048_02225954(s32 arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    if (func_ov048_02225e08() != 0) {
        func_ov048_022255b0(arg0 + 0x29C);
        func_ov048_02225c54(arg0);
        func_ov048_02225a04(arg0);
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
        func_02002008(sp20, 5);
        func_020a3818(sp24, &data_ov048_0222756c);
        func_020a1694(arg0 + 0x344, sp24, sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov048_02227838));
        func_020a7770(&data_021ec67c, arg0 + 0x344, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_02227830));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
}
