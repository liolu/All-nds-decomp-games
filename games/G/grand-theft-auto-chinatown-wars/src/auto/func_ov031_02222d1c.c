/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov031_02222d70(); /* extern */
extern M2C_UNK data_ov031_02223330;
extern M2C_UNK data_ov031_02223384;
extern M2C_UNK data_ov031_0222368c;

void func_ov031_02222d1c(s32 arg0) {
    s32 sp1C[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov031_0222368c));
    func_ov031_02222d70(arg0 + 0x1C, 0x47, 0x10, 0x27, &data_ov031_02223384, &data_ov031_02223330, 0xC, sp1C, 0x32, 0x37,
                        0x3C);
    func_02002a58(sp1C);
}
