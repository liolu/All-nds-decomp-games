/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_ov107_02227ec0();        /* extern */
M2C_UNK func_ov107_02229fe0();                      /* extern */
M2C_UNK func_ov107_0222a080(); /* extern */
extern M2C_UNK data_ov107_0222c5f8;

void func_ov107_02229f9c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov107_02229fe0();
    func_ov107_02227ec0(sp8, arg0 + 0x184);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov107_0222c5f8));
    func_ov107_0222a080(arg0 + 0x1C, sp8, sp0);
    func_02002a58(sp0);
    func_02016c74(sp8);
}
