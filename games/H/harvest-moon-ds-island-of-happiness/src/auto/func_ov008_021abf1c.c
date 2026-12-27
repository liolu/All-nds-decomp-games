#include "m2c.h"

M2C_UNK func_02000b9c();                         /* extern */
s32 func_ov008_021abf58();                          /* extern */
M2C_UNK func_ov008_021abf98();                      /* extern */
extern s32 data_ov008_021f5944;

s32 func_ov008_021abf1c(s32 arg0) {
    func_02000b9c(0x02000C10);
    if (data_ov008_021f5944 != 0) {
        return 0;
    }
    data_ov008_021f5944 = arg0;
    func_ov008_021abf98();
    return func_ov008_021abf58();
}
