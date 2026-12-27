#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0201cdf8();           /* extern */
s32 func_ov008_021ac5dc();                          /* extern */
M2C_UNK func_ov008_021ac684();          /* extern */
M2C_UNK func_ov008_021ae228();                   /* extern */
extern void *data_ov008_021f5944;

s32 func_ov008_021ac574(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;

    temp_r4 = func_ov008_021ac5dc();
    temp_r6 = func_0201c04c();
    temp_r0 = M2C_FIELD(data_ov008_021f5944, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_0201cdf8(temp_r0, 0, temp_r4);
        func_ov008_021ac684(temp_r0, arg0);
        func_ov008_021ae228(temp_r0);
    }
    func_0201c060(temp_r6);
    return temp_r0;
}
