/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e638;

void func_ov098_0222425c(void *arg0) {
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0x491) == 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4E8, 0, 0xD2, 1, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x491) = 1U;
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov098_0222e638));
        func_020b61e8(&data_021ebfe2, 0xD2, sp10);
        func_02002a58(sp10);
    }
}
