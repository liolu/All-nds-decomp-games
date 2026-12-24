/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();  /* extern */
M2C_UNK func_020a1454();                   /* extern */
s32 func_020a149c();                       /* extern */
M2C_UNK func_020a14b0();                   /* extern */
M2C_UNK func_020af454();                   /* extern */
M2C_UNK func_020b61e8();       /* extern */
M2C_UNK func_020bfe4c();              /* extern */
extern M2C_UNK data_02161e70;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02217d6c;
extern M2C_UNK data_ov000_02217d88;

void func_020bfaa8(void) {
    s32 sp0[2];

    func_020af454(&data_ov000_02217d6c);
    if (func_020a149c(&data_ov000_02217d88) != 0) {
        func_020a1454(&data_ov000_02217d88);
        func_020a14b0(&data_ov000_02217d88);
        func_020bfe4c(&data_021ebfe9, 0);
    }
    func_01fff558(sp0, &data_ov000_02217d6c, *(PAIR8 *) (&data_02161e70));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
