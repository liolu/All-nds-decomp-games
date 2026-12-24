/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213509c(); /* extern */
M2C_UNK func_ov001_02215308(); /* extern */
M2C_UNK func_ov001_0221619c(); /* extern */
extern M2C_UNK data_ov001_0221a38c;
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220cc3c(void *arg0, s32 arg1) {
    s32 sp1C[8];
    s32 spC[4];

    func_0213509c(spC, 0x10, &data_ov001_0221a38c, M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1),
                  (s32) M2C_FIELD(arg0, u8 *, 2), (s32) M2C_FIELD(arg0, u8 *, 3));
    func_ov001_0221619c(sp1C, spC, 0x10);
    func_ov001_02215308(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), s32 *, 0x14), 0x5F, (0x1D * arg1) + 8, 2, 7,
                        sp1C, 1);
}
