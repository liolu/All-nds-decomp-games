/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200955c(M2C_UNK);                     /* extern */
M2C_UNK func_02009590(M2C_UNK, u16);                /* extern */
M2C_UNK func_0200c884(M2C_UNK);                 /* extern */
M2C_UNK func_0200c854(s32);                      /* extern */
M2C_UNK func_0200c684(M2C_UNK, M2C_UNK *);      /* extern */
extern M2C_UNK data_ov000_02050738;
extern M2C_UNK VBlankIntr;
extern M2C_UNK HBlankIntr;

void SetAnaIntr(void) {
    u16 temp_r1;

    func_0200c884(3);
    func_0200c684(1, &VBlankIntr);
    func_0200c684(2, &HBlankIntr);
    func_0200c854(0x40003);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02009590(1, temp_r1);
    func_0200955c(1);
}
