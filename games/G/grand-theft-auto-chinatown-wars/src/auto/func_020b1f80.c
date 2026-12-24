/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020b2028();                            /* extern */
M2C_UNK func_020b785c();                    /* extern */
extern M2C_UNK data_02162090;
extern M2C_UNK data_021621c0;
extern M2C_UNK data_02162418;
extern M2C_UNK data_021ec67c;

void func_020b1f80(s32 arg0, s32 arg1) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020b2028();
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001c34(sp24, sp20, sp1C, sp18);
    func_02001c54(arg0 + 0x24, sp24);
    func_020b785c(arg0 + 0x1C, arg1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_021621c0));
    func_020ace08(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02162418));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162090));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
