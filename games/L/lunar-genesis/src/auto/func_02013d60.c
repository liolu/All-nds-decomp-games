/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02015868(u16, s32);                    /* extern */

void func_02013d60(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0) & 8) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r1 >= 0x88) {
            func_02015868(M2C_FIELD(arg0, u16 *, 0x108), M2C_FIELD(arg0, s32 *, 0x124));
            return;
        }
        func_02015868(M2C_FIELD(arg0, u16 *, 0x108), M2C_FIELD(arg0, s32 *, 0x124) + ((temp_r1 & 3) << 5));
        return;
    }
    func_02015868(M2C_FIELD(arg0, u16 *, 0x108), M2C_FIELD(arg0, s32 *, 0x124));
}
