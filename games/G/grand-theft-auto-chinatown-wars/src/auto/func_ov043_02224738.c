/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af7f4();            /* extern */
M2C_UNK func_ov043_022234d4(); /* extern */
extern M2C_UNK data_ov043_02227478;
extern M2C_UNK data_ov043_02227480;
extern M2C_UNK data_ov043_02227b24;

void func_ov043_02224738(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020af454();
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov043_02227480));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov043_02227478));
    func_ov043_022234d4(&data_ov043_02227b24, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
