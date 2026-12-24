/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov037_022221f4();        /* extern */
M2C_UNK func_ov037_02225d18();        /* extern */
extern M2C_UNK data_ov037_022275e8;
extern M2C_UNK data_ov037_022275f0;

void func_ov037_02225ccc(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov037_022275f0));
    func_ov037_022221f4(arg0 + 0x1C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_022275e8));
    func_ov037_02225d18(arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
