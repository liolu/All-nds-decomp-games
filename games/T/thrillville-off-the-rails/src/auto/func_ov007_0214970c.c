/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov007_0214abf8;
extern M2C_UNK data_ov007_0214ac24;

void func_ov007_0214970c(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov007_0214abf8, u32 *, 0x44)) {
        return;
    }
    func_0209d128(&data_ov007_0214ac24, arg0 - M2C_FIELD(&data_ov007_0214abf8, u32 *, 0x44));
}
