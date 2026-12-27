#include "m2c.h"

M2C_UNK func_0201abec();                     /* extern */
M2C_UNK func_ov008_021a7684();               /* extern */
M2C_UNK func_ov008_021a7694();                      /* extern */
s32 func_ov008_021ac224();                          /* extern */
s32 func_ov008_021adef0();                          /* extern */
extern void *data_ov008_021f5944;
extern s32 data_ov008_021fb6f0;
extern s32 data_ov008_021fcee4;
extern M2C_UNK data_ov008_021fcef0;

s32 func_ov008_021adda4(void) {
    s32 temp_r0;

    if (data_ov008_021fcee4 == 0) {
        data_ov008_021fcee4 = data_ov008_021fb6f0;
    }
    if (func_ov008_021adef0() == -0x1A) {
        do {
            func_0201abec(0x64);
        } while (func_ov008_021adef0() == -0x1A);
    }
    temp_r0 = func_ov008_021ac224();
    if (temp_r0 >= 0) {
        func_ov008_021a7694();
        func_ov008_021a7684(0);
        if (M2C_FIELD(data_ov008_021f5944, s32 *, 0x28) == 0) {
            M2C_FIELD(data_ov008_021f5944, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov008_021fcef0, s32 *, 0x1C));
        }
        data_ov008_021f5944 = NULL;
    }
    return temp_r0;
}
