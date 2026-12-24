/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_ov045_02222954();                /* extern */
extern M2C_UNK data_ov045_02226fe8;

void func_ov045_02222964(void *arg0) {
    s32 sp4[2];

    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov045_02226fe8));
        func_020a2244(func_020a1988(0), 0xF, sp4, M2C_FIELD(arg0, u8 *, 0x34), 1);
        func_02002a58(sp4);
        return;
    }
    func_ov045_02222954(arg0);
}
