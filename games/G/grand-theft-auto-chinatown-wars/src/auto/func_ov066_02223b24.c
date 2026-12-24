/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov066_02223c50();                          /* extern */
extern M2C_UNK data_ov066_0222723c;
extern M2C_UNK data_ov066_022279d8;

void func_ov066_02223b24(void *arg0) {
    s32 sp0[3];

    if (func_ov066_02223c50() != 0) {
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov066_0222723c + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020ac720(arg0 + 0x1C, sp0, 0x100000);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov066_022279d8));
}
