/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov029_02222d70(); /* extern */
extern M2C_UNK data_ov029_02223330;
extern M2C_UNK data_ov029_02223384;
extern M2C_UNK data_ov029_0222362c;

void func_ov029_02222d1c(s32 arg0) {
    s32 sp1C[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov029_0222362c));
    func_ov029_02222d70(arg0 + 0x1C, 0x45, 0x18, 0x1D, &data_ov029_02223384, &data_ov029_02223330, -0xC, sp1C, 0x32, 0x37,
                        0x3C);
    func_02002a58(sp1C);
}
