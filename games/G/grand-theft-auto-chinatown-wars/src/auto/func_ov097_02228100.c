/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b40d4();                    /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov097_022280b8();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_022306f0;

void func_ov097_02228100(s32 arg0) {
    s32 sp0[2];

    if (func_ov097_022280b8() != 0) {
        func_020b40d4(arg0 + 0x38, func_020b40f4(arg0 + 0x38) + 0x14);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_022306f0));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
