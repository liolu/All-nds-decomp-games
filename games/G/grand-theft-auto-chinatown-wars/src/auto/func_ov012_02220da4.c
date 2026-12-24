/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ab174();        /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov012_02224618;

void func_ov012_02220da4(void *arg0) {
    s32 sp10[2];

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_020a4e98(&data_ov000_02217fe0, 0x130, 1, 0xF0, 1);
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
    }
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224618));
    func_020ab174(&data_021ebfe3, sp10);
    func_02002a58(sp10);
}
