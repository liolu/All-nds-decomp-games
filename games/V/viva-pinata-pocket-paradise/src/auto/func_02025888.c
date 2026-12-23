/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082768(); /* extern */
extern M2C_UNK data_020bc064;

void func_02025888(s32 arg0) {
    func_02082768(0xA, 0x40, 0xCCD, (s16) ((0x19A * arg0) - 0xCCD), (s32) (s16) M2C_FIELD(&data_020bc064, s32 *, 4), 0x1000,
                  0);
}
