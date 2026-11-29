/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200fa84(M2C_UNK, u16);          /* extern */
M2C_UNK func_0200c854(M2C_UNK);                  /* extern */
s32 func_0200c70c(M2C_UNK);                     /* extern */
M2C_UNK func_0200c8b4(M2C_UNK);            /* extern */
M2C_UNK func_0200c684(M2C_UNK, M2C_UNK *);      /* extern */
M2C_UNK func_0200c828(s32);                         /* extern */
extern s32 data_ov123_020e4728;
extern s32 data_ov123_020e472c;
extern M2C_UNK func_ov123_020cac7c;

void func_ov123_020cacf4(void) {
    u16 temp_r1;

    data_ov123_020e472c = *(s32 *) 0x04000210;
    func_0200c828(0x40018);
    func_0200c854(1);
    data_ov123_020e4728 = func_0200c70c(1);
    func_0200c684(1, &func_ov123_020cac7c);
    func_0200c8b4(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0200fa84(1, temp_r1);
}
