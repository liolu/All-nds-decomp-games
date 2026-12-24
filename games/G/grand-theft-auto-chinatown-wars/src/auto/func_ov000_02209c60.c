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
M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020abc94();              /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02216b34;

void func_ov000_02209c60(void *arg0) {
    s32 sp4[2];

    func_020af454();
    if (M2C_FIELD(arg0, s32 *, 0xA4) == 8) {
        func_020abc94(&data_021ec67c, 1);
    }
    func_020a86d0(&data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov000_02216b34));
    func_020a2244(func_020a1988(0), 0x1E, sp4, 1, 0);
    func_02002a58(sp4);
}
