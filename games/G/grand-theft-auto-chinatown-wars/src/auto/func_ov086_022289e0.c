/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov086_02228a10();        /* extern */
extern M2C_UNK data_ov086_02229df0;

void func_ov086_022289e0(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_02229df0));
    func_ov086_02228a10(arg0 + 0x458, sp0);
    func_02002a58(sp0);
}
