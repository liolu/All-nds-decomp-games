/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ae904(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e5e0;
extern M2C_UNK data_ov098_0222e5e8;

void func_ov098_022249c4(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
        M2C_FIELD(arg0, u8 *, 0x36) = 0U;
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e5e8));
        func_020ae904(&data_021ec67c, sp10, 2, 5, 0x1E, 0x1E);
        func_02002a58(sp10);
        return;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e5e0));
    func_020ae904(&data_021ec67c, sp8, 2, 5, 0, 0x1E);
    func_02002a58(sp8);
}
