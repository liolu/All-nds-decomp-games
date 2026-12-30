#include "m2c.h"

M2C_UNK func_02009e1c();          /* extern */
M2C_UNK func_0200a3b8(); /* extern */
s32 func_02067ac0();                             /* extern */
s32 func_02067ae4();                             /* extern */
s32 func_02067b0c();                    /* extern */
M2C_UNK func_02098a08();                   /* extern */
M2C_UNK func_02098afc(); /* extern */
M2C_UNK func_02098cd8();          /* extern */
M2C_UNK func_02098d78();                   /* extern */
M2C_UNK func_02099044();                   /* extern */
M2C_UNK func_02099e24();                   /* extern */
M2C_UNK func_0209a310();          /* extern */
M2C_UNK func_0209a5b8();                   /* extern */
s32 func_0209a70c();                       /* extern */
M2C_UNK func_0209a724();          /* extern */
M2C_UNK func_0209a748();          /* extern */
M2C_UNK func_0209a784();          /* extern */
M2C_UNK func_020c5a94(); /* extern */
M2C_UNK func_020c5ae0();         /* extern */
M2C_UNK func_020c5b58();     /* extern */
extern M2C_UNK data_02101140;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;
extern M2C_UNK data_02115140;
extern M2C_UNK data_02116bec;

void func_02078a40(s32 arg0) {
    func_0200a3b8(&data_02101140, -1, 0xA, 8);
    func_02009e1c(&data_02101140, 0xA);
    func_02098d78(&data_02107b98);
    func_02098a08(&data_02107b98);
    func_02098cd8(&data_02107b98, 1);
    func_020c5ae0(func_02067ac0(arg0 + 0x320), &data_02113694, 0x1AAC);
    if (func_0209a70c(&data_02113694) != 0) {
        func_020c5b58(&data_02113694, 0, 0x1AAC);
        func_02099044(&data_02113694);
        func_0209a310(&data_02113694, 0);
        func_020c5a94(0, &data_02116bec, 0x4800);
        func_0209a724(&data_02113694, 0);
        func_0209a748(&data_02113694, 1);
        func_02098afc(&data_02107b98, 2, 1);
    } else {
        func_020c5ae0(func_02067ae4(arg0 + 0x320), &data_02115140, 0x1AAC);
        func_020c5ae0(func_02067b0c(arg0 + 0x320, 0), &data_02116bec, 0x4800);
        func_0209a5b8(&data_02113694);
    }
    func_02099e24(&data_02113694);
    func_0209a784(&data_02113694, 0);
}
