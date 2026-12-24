/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af7f4();            /* extern */
M2C_UNK func_ov094_02220ee0(); /* extern */
extern M2C_UNK data_ov094_022261a0;
extern M2C_UNK data_ov094_02226420;
extern M2C_UNK data_ov094_022269f8;

void func_ov094_02220e80(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x50), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_022261a0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_02226420));
    func_ov094_02220ee0(&data_ov094_022269f8, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
