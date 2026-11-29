/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b29b8();                      /* extern */
M2C_UNK func_ov123_020b2a14();                      /* extern */
M2C_UNK func_ov123_020b2a18();                      /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
extern u16 data_ov123_020dfb00;
extern M2C_UNK func_ov123_020b2974;

void func_ov123_020b2730(void) {
    func_ov123_020b2a18();
    func_ov123_020b2a14();
    func_ov123_020b29b8();
    data_ov123_020dfb00 += 1;
    if ((u32) data_ov123_020dfb00 < 0x438U) {
        return;
    }
    func_ov123_020bf2c8();
    func_ov123_020ae09c(&func_ov123_020b2974);
}
