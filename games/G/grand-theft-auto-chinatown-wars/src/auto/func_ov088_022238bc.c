/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad3b4();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov088_02223ce4();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov088_0222ac58;

void func_ov088_022238bc(s32 arg0) {
    s32 sp0[2];

    if (func_ov088_02223ce4() != 0) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222ac58));
        func_020b61e8(&data_021ebfe2, 9, sp0);
        func_02002a58(sp0);
    }
}
