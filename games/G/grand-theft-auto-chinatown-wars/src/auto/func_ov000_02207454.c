/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ae634(); /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216a2c;

void func_ov000_02207454(void *arg0) {
    s32 sp8[2];

    func_020af454();
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_02216a2c));
    func_020ae634(&data_021ec67c, sp8, M2C_FIELD(arg0, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 0xAC),
                  (s32) M2C_FIELD(arg0, u8 *, 0xB0), 1);
    func_02002a58(sp8);
}
