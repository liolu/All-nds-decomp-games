/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_ov018_02224e7c();                      /* extern */
extern M2C_UNK data_ov018_02227230;

void func_ov018_02224e8c(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x1F4) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov018_02227230));
        func_020a2eb0(sp0, 0xF, 1);
        func_02002a58(sp0);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x1F4) = 0U;
    func_ov018_02224e7c(arg0);
}
