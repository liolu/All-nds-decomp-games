/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02095a78(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020dd2b8;
extern M2C_UNK data_ov123_020dd2e0;
extern M2C_UNK data_ov123_020dd304;

void func_ov123_02099bd0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            func_ov123_02095a78(&data_ov123_020dd2b8);
            return;
        case 1:
            func_ov123_02095a78(&data_ov123_020dd2e0);
            return;
        case 2:
            func_ov123_02095a78(&data_ov123_020dd304);
            return;
    }
}
