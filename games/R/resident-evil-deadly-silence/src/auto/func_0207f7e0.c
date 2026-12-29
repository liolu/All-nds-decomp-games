/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d0];
    s32 unk_1d0;
} Obj;

void *func_02082384();                              /* extern */

void func_0207f7e0(Obj *arg0) {
    s32 temp_r0;
    u8 st;

    st = M2C_FIELD(func_02082384(), u8 *, 1);
    if (st == 1) {
        temp_r0 = arg0->unk_1d0;
        if (temp_r0 < 0xC0) {
            arg0->unk_1d0 = temp_r0 + 0x40;
            if (arg0->unk_1d0 > 0xC0) {
                arg0->unk_1d0 = 0xC0;
            }
        }
    } else if (st == 0) {
        temp_r0 = arg0->unk_1d0;
        if (temp_r0 > 0) {
            arg0->unk_1d0 = temp_r0 - 0x40;
            if (arg0->unk_1d0 < 0) {
                arg0->unk_1d0 = 0;
            }
        }
    }
}
