/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov104_0222bb80;

void func_ov104_022261d4(s32 arg0) {
    s32 sp18[2];

    func_020adaa8(&data_021ec67c, 1, 1);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 0, 1, 0, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov104_0222bb80));
    func_020b61e8(&data_021ebfe2, 0x3C, sp18);
    func_02002a58(sp18);
}
