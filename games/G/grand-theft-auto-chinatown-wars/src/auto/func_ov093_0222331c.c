/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ae17c();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02223398();      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_0222a588;
extern M2C_UNK data_ov093_0222a590;

void func_ov093_0222331c(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    func_ov093_02223398(arg0 + 0x5C, 0, 1);
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 5) {
        func_020a841c(&data_021ec7a8);
        func_020a8454(&data_021ec7a8);
        func_020ae17c(&data_021ec67c);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 9) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a590));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a588));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
