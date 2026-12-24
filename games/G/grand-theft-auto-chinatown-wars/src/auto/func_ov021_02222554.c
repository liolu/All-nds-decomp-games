/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov021_022225c4();         /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov021_02232060;

void func_ov021_02222554(void *arg0) {
    s32 spC[2];

    func_020af454();
    func_020b43d0(&data_021ebfe8, 0x2FF, 0x7F, 3, 0, 0, 0x3F);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB4) > 4) {
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov021_02232060));
    func_ov021_022225c4(arg0 + 0x1C, spC);
    func_01ff80e0((*(s32 *) spC), spC);
}
