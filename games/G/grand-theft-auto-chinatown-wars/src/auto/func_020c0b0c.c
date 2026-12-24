/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();  /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_02162068;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov000_02218000;

void func_020c0b0c(void) {
    s32 sp0[2];

    if (M2C_FIELD(&data_ov000_02218000, u8 *, 0xB) != 0) {
        func_01fff558(sp0, &data_ov000_02217fe0, *(PAIR8 *) (&data_02162068));
        func_020b61e8(&data_021ebfe2, 0, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
    }
}
