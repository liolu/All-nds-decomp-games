/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov105_0222603c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222cad0;
extern s8 data_ov105_0222d4a0;

void func_ov105_02225f7c(s32 arg0) {
    s32 sp0[2];

    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    data_ov105_0222d4a0 = 0;
    func_ov105_0222603c(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222cad0));
    func_020a7770(&data_021ec67c, arg0 + 0x1C, sp0);
    func_02002a58(sp0);
}
