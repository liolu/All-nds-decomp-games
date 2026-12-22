/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020241a4();                            /* extern */
extern s32 data_02117394;

s32 func_020344cc(void *arg0, s32 arg1) {
    s32 temp_r2;

    if (arg1 != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r2 < 8) {
            M2C_FIELD((arg0 + (((M2C_FIELD(arg0, s32 *, 0) + temp_r2) & 7) * 4)), s32 *, 8) = arg1;
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) data_02117394;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x30) > 0x555) {
                    func_020241a4();
                }
            }
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
            return 1;
        }
    }
    return 0;
}
