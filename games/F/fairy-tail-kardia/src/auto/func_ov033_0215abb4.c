/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov033_0215ab88();                            /* extern */
extern s32 data_ov033_0215d5c0;

void func_ov033_0215abb4(s32 arg0) {
    if (data_ov033_0215d5c0 != 0) {
        return;
    }
    data_ov033_0215d5c0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov033_0215ab88();
}
