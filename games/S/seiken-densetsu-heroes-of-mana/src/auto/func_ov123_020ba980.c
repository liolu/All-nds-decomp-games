/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9774(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020a9f78(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020aa150(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa204(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020aa58c();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020ba8bc();                      /* extern */
M2C_UNK func_ov123_020be56c();                      /* extern */
M2C_UNK func_ov123_020be68c();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfb48;
extern s16 data_ov123_020dfb4c;
extern M2C_UNK func_ov123_020ba860;

void func_ov123_020ba980(void) {
    data_ov123_020dfb4c = 0;
    data_ov123_020dfb48 = 0;
    func_ov123_020ba8bc();
    func_ov123_020a9f78(0x33, -1, 0);
    func_ov123_020aa58c();
    func_ov123_020aa204(2);
    func_ov123_020aa150(0x33);
    func_ov123_020a9774(0);
    func_ov123_020be68c();
    func_ov123_020be56c();
    func_ov123_020bf32c(0xA);
    func_ov123_020ae09c(&func_ov123_020ba860);
}
