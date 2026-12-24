/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov105_02225f70();     /* extern */
extern M2C_UNK data_ov105_0222c9e8;

void func_ov105_0222a484(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222c9e8));
        func_ov105_02225f70(arg0 + 0xF0, sp0);
        func_02002a58(sp0);
    }
}
