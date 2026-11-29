/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02091880(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020d8b58;
extern M2C_UNK data_ov123_020d8b80;
extern M2C_UNK data_ov123_020d8ba4;

void func_ov123_020959b4(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov123_02091880(&data_ov123_020d8b58);
            return;
        case 1:
            func_ov123_02091880(&data_ov123_020d8b80);
            return;
        case 2:
            func_ov123_02091880(&data_ov123_020d8ba4);
            return;
    }
}
