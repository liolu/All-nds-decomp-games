/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov020_02222dd0();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_022275a0;

void func_ov020_02223bb8(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, s32 *, 0x274) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x279) != 0) {
            func_ov020_02222dd0(arg0);
            M2C_FIELD(arg0, u8 *, 0x279) = 0U;
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022275a0));
        func_020b61e8(&data_021ebfe2, func_020b7774(0, 0x3C), sp0);
        func_02002a58(sp0);
    }
}
