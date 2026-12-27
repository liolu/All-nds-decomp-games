#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_0202f228();           /* extern */
extern M2C_UNK data_ov008_021f75cc;
extern M2C_UNK data_ov008_021f75f0;
extern M2C_UNK data_ov008_021f7688;

s32 func_ov008_021d3244(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f7688, &data_ov008_021f75f0, &data_ov008_021f75cc, 0x227);
    }
    if (arg2 == 0) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg2) {
        return 0;
    }
    func_0202f228(arg1, M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10), arg2);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + arg2);
    return 1;
}
