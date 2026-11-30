/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02009620(M2C_UNK);                     /* extern */
M2C_UNK func_020095f0(M2C_UNK);                     /* extern */
M2C_UNK func_0200cc6c(M2C_UNK);                 /* extern */
M2C_UNK func_0200ccb4(s32);                      /* extern */
M2C_UNK func_0200ce44(M2C_UNK, M2C_UNK *);      /* extern */
M2C_UNK func_02016488(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020160c0(M2C_UNK);                       /* extern */
M2C_UNK func_02010910();                            /* extern */
M2C_UNK func_020165e8(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_020160ac(M2C_UNK);                         /* extern */
M2C_UNK ana_ReadKey(M2C_UNK, u16);          /* extern */
extern M2C_UNK data_ov000_0204c668;
extern M2C_UNK data_ov000_0204d464;
extern M2C_UNK VBlankIntr;
extern M2C_UNK HBlankIntr;

void ana_InitCommon(void) {
    u16 temp_r1;

    func_0200cc6c(3);
    func_0200ce44(1, &VBlankIntr);
    func_0200ce44(2, &HBlankIntr);
    func_0200ccb4(0x40003);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    ana_ReadKey(1, temp_r1);
    func_020095f0(1);
    func_02009620(1);
    func_02016488(7, 0x1E);
    func_020160c0(8);
    if (func_020160ac(8) != 0) {
        func_02010910();
    }
    func_020165e8(0, 4, M2C_FIELD(&data_ov000_0204d464, s32 *, 8), 5);
    func_020160c0(2);
    if (func_020160ac(2) != 0) {
        func_02010910();
    }
}
