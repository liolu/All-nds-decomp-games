/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov033_02222d70(); /* extern */
extern M2C_UNK data_ov033_02223330;
extern M2C_UNK data_ov033_02223384;
extern M2C_UNK data_ov033_0222368c;

void func_ov033_02222d1c(s32 arg0) {
    s32 sp1C[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov033_0222368c));
    func_ov033_02222d70(arg0 + 0x1C, 0x49, 0x3B, 0x27, &data_ov033_02223384, &data_ov033_02223330, -0x96, sp1C, 0x23, 0x28,
                        0x2D);
    func_02002a58(sp1C);
}
