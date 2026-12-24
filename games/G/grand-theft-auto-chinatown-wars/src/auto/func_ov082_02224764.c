/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b4448();              /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov082_022285f0;

void func_ov082_02224764(void *arg0) {
    s32 temp_r0;

    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x8CC));
    M2C_FIELD(arg0, s8 *, 0x8C6) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x8C0) == 1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x888);
        if ((temp_r0 >= 0x55) && (temp_r0 <= 0x82)) {
            M2C_FIELD(arg0, s8 *, 0x8C5) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x8C5) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xC8) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov082_022285f0));
    }
}
