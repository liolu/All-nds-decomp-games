/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa254(M2C_UNK *, M2C_UNK *);  /* extern */
extern M2C_UNK func_0200c650;
extern M2C_UNK func_0200c580;
extern M2C_UNK data_ov123_020d970c;
extern M2C_UNK data_ov123_020d9720;
extern M2C_UNK data_ov123_020d9738;
extern M2C_UNK data_ov123_020d9750;
extern M2C_UNK func_0200c18c;
extern M2C_UNK func_0200beb4;

void func_ov123_020b5198(void) {
    func_ov123_020aa254(&data_ov123_020d970c, &func_0200c580);
    func_ov123_020aa254(&data_ov123_020d9720, &func_0200beb4);
    func_ov123_020aa254(&data_ov123_020d9738, &func_0200c650);
    func_ov123_020aa254(&data_ov123_020d9750, &func_0200c18c);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 3;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 3;
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 2;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 3;
}
