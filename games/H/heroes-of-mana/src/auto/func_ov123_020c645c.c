/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c65ac();                      /* extern */
s32 func_ov123_020c6f4c();                          /* extern */
s32 func_ov123_020c6f88();                          /* extern */
s32 func_ov123_020c70b0();                          /* extern */
s32 func_ov123_020c70ec();                          /* extern */
M2C_UNK func_ov123_020c7738(M2C_UNK);               /* extern */
extern M2C_UNK data_ov123_020de4f0;
extern M2C_UNK data_ov123_020de514;
typedef void (*Cb2)(s32, void *);
typedef void (*Cb3)(s32, void *, s32);
extern Cb3 data_ov123_020e4704;
extern void *data_ov123_020e4708;

void func_ov123_020c645c(void) {
    s32 temp_r0;
    u32 temp_r0_2;

    s32 st = M2C_FIELD(data_ov123_020e4708, s32 *, 0x40);
    if (st == 1) {
        if (data_ov123_020e4704 == NULL) {
            return;
        }
        ((Cb2) data_ov123_020e4704)(0x08000000, &data_ov123_020de4f0);
        return;
    }
    if (data_ov123_020e4704 != NULL) {
        data_ov123_020e4704(0x08000000, &data_ov123_020de514, st);
    }
    temp_r0 = M2C_FIELD(data_ov123_020e4708, s32 *, 0x40);
    if ((temp_r0 != 6) && (temp_r0 != 5) && (temp_r0 != 4)) {
        func_ov123_020c7738(3);
        func_ov123_020c65ac();
        return;
    }
    func_ov123_020c7738(3);
    temp_r0_2 = M2C_FIELD(data_ov123_020e4708, u32 *, 0x44);
    switch (temp_r0_2) {
        case 3:
            if (func_ov123_020c6f88() != 0) {
                return;
            }
            func_ov123_020c65ac();
            return;
        case 1:
        case 5:
            if (func_ov123_020c6f4c() != 0) {
                return;
            }
            func_ov123_020c65ac();
            return;
        case 2:
            if (func_ov123_020c70ec() != 0) {
                return;
            }
            func_ov123_020c65ac();
            return;
        case 0:
        case 4:
            if (func_ov123_020c70b0() != 0) {
                return;
            }
            func_ov123_020c65ac();
            return;
        default:
            return;
    }
}
