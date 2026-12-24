/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020b7848();                   /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov045_02226e08;

void func_ov045_022244c4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp1C);
    func_020bcec4(sp14, &data_021ebfe9, 0xE, sp1C, arg2, 0, 0);
    func_020abc28(arg0 + 0x1C, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020acb28(arg0 + 0x1C, 0);
    func_020a719c(arg0 + 0x1C, 1);
    func_020abf64(arg0 + 0x1C, 0);
    func_020abf90(arg0 + 0x1C, 1);
    func_020ad0d0(arg0 + 0x1C, 0, 0, 0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov045_02226e08));
    func_020ace18(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
