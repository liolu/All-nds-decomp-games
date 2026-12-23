/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202b488();                             /* extern */
extern M2C_UNK data_02191b00;

s32 func_020cf31c(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x88);
    switch (temp_r1) {                              /* irregular */
        case 13:
        case 12:
            return 1;
        case 14:
        case 15:
            return 0;
        case 1:
        case 3:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 1) {
                return func_0202b488((s16) M2C_FIELD(&data_02191b00, s32 *, 0x10));
            }
            return func_0202b488((s16) M2C_FIELD(&data_02191b00, s32 *, 0));
        default:
            if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > 1) {
                return func_0202b488((s16) M2C_FIELD(&data_02191b00, s32 *, 0x10));
            }
            return func_0202b488((s16) M2C_FIELD(&data_02191b00, s32 *, 0));
    }
}
