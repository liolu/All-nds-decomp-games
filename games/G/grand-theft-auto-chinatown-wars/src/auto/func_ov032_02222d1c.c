/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov032_02222d6c(); /* extern */
extern M2C_UNK data_ov032_0222332c;
extern M2C_UNK data_ov032_02223380;
extern M2C_UNK data_ov032_0222366c;

void func_ov032_02222d1c(s32 arg0) {
    s32 sp1C[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov032_0222366c));
    func_ov032_02222d6c(arg0 + 0x1C, 0x48, 0x41, 0x23, &data_ov032_02223380, &data_ov032_0222332c, 0, sp1C, 0x37, 0x3C, 0x41);
    func_02002a58(sp1C);
}
