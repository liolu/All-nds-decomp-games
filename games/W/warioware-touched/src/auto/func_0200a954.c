/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200f144();              /* extern */
s32 func_0200f180();              /* extern */
s32 func_0200f1bc();              /* extern */
M2C_UNK func_0200f1cc(); /* extern */
M2C_UNK func_02018500();      /* extern */
extern M2C_UNK data_02115f44;
extern void *data_02121784;
extern void *data_021217cc;

void func_0200a954(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = func_0200f1bc(&data_02115f44, 1);
    temp_r4 = func_0200f180(&data_02115f44, 1);
    func_02018500(&data_02121784, temp_r5, temp_r4, func_0200f144(&data_02115f44, 1));
    M2C_FIELD(data_02121784, M2C_UNK(**)(void **, M2C_UNK), 0x10)(&data_02121784, 0);
    func_0200f1cc(&data_02115f44, 1, 1);
    temp_r5_2 = func_0200f1bc(&data_02115f44, 5);
    temp_r4_2 = func_0200f180(&data_02115f44, 5);
    func_02018500(&data_021217cc, temp_r5_2, temp_r4_2, func_0200f144(&data_02115f44, 5));
    M2C_FIELD(data_021217cc, M2C_UNK(**)(void **, M2C_UNK), 0x10)(&data_021217cc, 0);
    func_0200f1cc(&data_02115f44, 5, 1);
}
