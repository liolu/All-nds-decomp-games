/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201054c(M2C_UNK, u16);          /* extern */
M2C_UNK func_0200ccb4(M2C_UNK);                  /* extern */
s32 func_0200cdb8(M2C_UNK);                     /* extern */
M2C_UNK func_0200cc38(M2C_UNK);            /* extern */
M2C_UNK func_0200ce44(M2C_UNK, M2C_UNK *);      /* extern */
M2C_UNK func_0200ccec(s32);                         /* extern */
extern s32 data_ov123_020dfc08;
extern s32 data_ov123_020dfc0c;
extern M2C_UNK func_ov123_020c6850;

void func_ov123_020c68c8(void) {
    u16 temp_r1;

    data_ov123_020dfc0c = *(s32 *) 0x04000210;
    func_0200ccec(0x40018);
    func_0200ccb4(1);
    data_ov123_020dfc08 = func_0200cdb8(1);
    func_0200ce44(1, &func_ov123_020c6850);
    func_0200cc38(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0201054c(1, temp_r1);
}
