/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020a86d8();              /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_020b5a88();                   /* extern */
M2C_UNK func_020b5b00();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov017_02227418;

void func_ov017_02221480(s32 arg0) {
    s32 sp18[1];
    s32 sp10[2];

    func_020a86d8(&data_021ec7a8, arg0 + 0x2C);
    func_020a866c(sp18, &data_021ec7a8, 0x4C3, 0x73, 0x50, 1, 0x19, 0);
    func_020b5b00(arg0 + 0x2C, sp18);
    func_020b5a88(sp18);
    func_020b43d0(&data_021ebfe8, 0x2B1, 0x7F, 2, 0, 0, 0x3F);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov017_02227418));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
