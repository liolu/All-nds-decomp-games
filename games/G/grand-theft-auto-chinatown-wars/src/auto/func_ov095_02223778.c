/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov095_02221210(); /* extern */
extern M2C_UNK data_ov095_02228ed8;
extern M2C_UNK data_ov095_02228ee0;
extern M2C_UNK data_ov095_022294c4;

void func_ov095_02223778(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov095_02228ee0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov095_02228ed8));
    func_ov095_02221210(&data_ov095_022294c4, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
