/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9774(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa204(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020adeb8();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b2c54();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s16 data_ov123_020dfb00;
extern M2C_UNK func_ov123_020b2bf8;

void func_ov123_020b2d18(void) {
    data_ov123_020dfb00 = 0;
    func_ov123_020b2c54();
    func_ov123_020aa58c();
    func_ov123_020a9f78(0x36, -1, 0);
    func_ov123_020aa204(2);
    func_ov123_020aa150(0x22);
    func_ov123_020a9774(0);
    func_ov123_020adeb8();
    func_ov123_020bf32c(0xB);
    func_ov123_020ae09c(&func_ov123_020b2bf8);
}
