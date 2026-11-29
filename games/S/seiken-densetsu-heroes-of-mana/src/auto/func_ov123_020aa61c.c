/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020aa254(M2C_UNK *, M2C_UNK *);  /* extern */
s32 func_ov123_020adffc();                          /* extern */
s32 func_ov123_020c60e4(M2C_UNK, M2C_UNK);          /* extern */
extern M2C_UNK data_ov123_020d9098;
extern M2C_UNK data_ov123_020d90e8;
extern s32 data_ov123_020dfa74;
extern M2C_UNK func_0200c25c;
extern M2C_UNK func_0200bf84;

void func_ov123_020aa61c(void) {
    s32 temp_r0;

    data_ov123_020dfa74 = func_ov123_020c60e4(0xC0, 4);
    func_ov123_020aa254(&data_ov123_020d90e8, &func_0200bf84);
    temp_r0 = func_ov123_020adffc();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov123_020aa254(M2C_FIELD(&data_ov123_020d9098, M2C_UNK **, 0), &func_0200c25c);
            return;
        case 1:
            func_ov123_020aa254(M2C_FIELD(&data_ov123_020d9098, M2C_UNK **, 4), &func_0200c25c);
            return;
    }
}
