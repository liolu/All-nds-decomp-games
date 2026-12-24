/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov022_02225830();           /* extern */
M2C_UNK func_ov022_022270e0();           /* extern */
M2C_UNK func_ov022_02227558();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a588;

void func_ov022_0222593c(void *arg0) {
    s32 sp10[2];

    func_020af454();
    func_020a8364(&data_021ec7a8, 0x4D8, 0, 0x78, 1, 1, 1, 1);
    func_ov022_022270e0(arg0, 0);
    func_ov022_02225830(arg0 + 0xC4 + (0x1A4 * M2C_FIELD(arg0, s32 *, 0x774)), 0);
    func_ov022_02227558(arg0);
    M2C_FIELD(arg0, s32 *, 0x780) = (s32) (M2C_FIELD(arg0, s32 *, 0x780) + 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov022_0222a588));
    func_020b61e8(&data_021ebfe2, 0x96, sp10);
    func_02002a58(sp10);
}
