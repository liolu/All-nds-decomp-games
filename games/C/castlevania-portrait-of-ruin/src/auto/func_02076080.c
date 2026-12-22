/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020760f0();                      /* extern */
s32 func_020b0a30();                             /* extern */
extern void *data_020ca580;

void func_02076080(void *arg0) {
    s32 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(data_020ca580, void **, 0x1BD28);
    if ((s32) M2C_FIELD(temp_r1, s32 *, 0x34) < 0xA0000) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x30);
    if (temp_r0 < 0x20000) {
        return;
    }
    if (temp_r0 > 0x1E0000) {
        return;
    }
    if (func_020b0a30(M2C_FIELD(temp_r1, s32 *, 0x3C)) < 0x800) {
        return;
    }
    if (!(M2C_FIELD(arg0, s16 *, 0x18) & 3)) {
        func_020760f0(arg0);
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
}
