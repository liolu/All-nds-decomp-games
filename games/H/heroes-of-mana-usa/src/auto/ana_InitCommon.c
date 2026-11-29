/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200955c(M2C_UNK);                     /* extern */
M2C_UNK func_02009590(M2C_UNK);                     /* extern */
M2C_UNK func_0200c884(M2C_UNK);                 /* extern */
M2C_UNK func_0200c854(s32);                      /* extern */
M2C_UNK func_0200c684(M2C_UNK, M2C_UNK *);      /* extern */
M2C_UNK func_0201550c(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020158c8(M2C_UNK);                       /* extern */
M2C_UNK func_0200fddc();                            /* extern */
M2C_UNK func_02015374(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_020158e0(M2C_UNK);                         /* extern */
M2C_UNK ana_ReadKey(M2C_UNK, u16);          /* extern */
extern M2C_UNK data_ov000_02050728;
extern M2C_UNK data_ov000_02051544;
extern M2C_UNK VBlankIntr;
extern M2C_UNK HBlankIntr;

void ana_InitCommon(void) {
    u16 temp_r1;

    func_0200c884(3);
    func_0200c684(1, &VBlankIntr);
    func_0200c684(2, &HBlankIntr);
    func_0200c854(0x40003);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    ana_ReadKey(1, temp_r1);
    func_02009590(1);
    func_0200955c(1);
    func_0201550c(7, 0x1E);
    func_020158c8(8);
    if (func_020158e0(8) != 0) {
        func_0200fddc();
    }
    func_02015374(0, 4, M2C_FIELD(&data_ov000_02051544, s32 *, 8), 5);
    func_020158c8(2);
    if (func_020158e0(2) != 0) {
        func_0200fddc();
    }
}
