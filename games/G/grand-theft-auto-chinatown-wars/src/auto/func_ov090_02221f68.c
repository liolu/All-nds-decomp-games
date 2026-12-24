/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov090_022230e0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227cc0;

void func_ov090_02221f68(void *arg0) {
    s32 sp10[2];

    func_020ada7c(&data_021ec67c, 1, 1);
    func_020ab69c(&data_021ebfe3);
    if (M2C_FIELD(arg0, u8 *, 0xDD) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 0, 1, 1);
        func_02016c80(arg0 + 0x134);
        func_ov090_022230e0(arg0);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov090_02227cc0));
    func_020b61e8(&data_021ebfe2, 2, sp10);
    func_02002a58(sp10);
}
