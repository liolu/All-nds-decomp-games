/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020b7848();              /* extern */
extern M2C_UNK data_ov106_02226558;

void func_ov106_022224fc(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp14, arg0 + 0x58);
    func_020ac428(arg0 + 0x50, sp14, 1, 1, 0, 1, 1);
    func_02016c74(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov106_02226558));
    func_020ace08(arg0 + 0x50, spC);
    func_02002a58(spC);
}
