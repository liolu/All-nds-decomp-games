/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac32c();               /* extern */
M2C_UNK func_020ace18();        /* extern */
s32 func_ov088_02223ce4();                          /* extern */
M2C_UNK func_ov088_02223d08();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222acb0;

void func_ov088_02223474(s32 arg0) {
    s32 sp0[2];

    if (func_ov088_02223ce4() != 0) {
        func_ov088_02223d08(arg0, 0);
        func_020ac32c(arg0 + 0x1C, 1, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222acb0));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
