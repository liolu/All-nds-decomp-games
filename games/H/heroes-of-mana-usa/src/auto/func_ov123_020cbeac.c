#include "m2c.h"

M2C_UNK func_0200e5c0(void *);                       /* extern */
M2C_UNK func_0200e644(void *);                      /* extern */
M2C_UNK func_ov123_020cda78();                      /* extern */
extern void *data_ov123_020e4770;

void func_ov123_020cbeac(s32 arg0, s32 arg1) {
    func_ov123_020cda78();
    if (data_ov123_020e4770 == NULL) {
        return;
    }
    func_0200e5c0(data_ov123_020e4770 + 0xE0C);
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE30) = arg0;
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE34) = arg1;
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE24) = 0;
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE08) = 3;
    func_0200e644(data_ov123_020e4770 + 0xE0C);
}
