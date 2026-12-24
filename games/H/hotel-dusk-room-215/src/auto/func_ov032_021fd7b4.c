#include "m2c.h"

M2C_UNK func_02027600();                         /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02089074();               /* extern */
M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_02098e48();                   /* extern */
M2C_UNK func_02098e60();                   /* extern */
M2C_UNK func_02098e64();                   /* extern */
M2C_UNK func_02098ec8(); /* extern */
M2C_UNK func_020bec20();                   /* extern */
M2C_UNK func_ov032_021fd8f0(); /* extern */
M2C_UNK func_ov032_021fde3c(); /* extern */

void func_ov032_021fd7b4(void *arg0) {
    s32 sp0[16];

    func_02027600(arg0 + 0xC);
    func_02088f64(arg0 + 0x2E0, 0, 0, 0);
    func_02088fc4(arg0 + 0x2E0, 0);
    func_02089074(arg0 + 0x2E0, 0x3DCCCCCD, 0x42700000);
    func_020895f4(arg0 + 0x2E0);
    func_02098e48(sp0);
    func_02098e64(sp0);
    func_02098ec8(sp0, M2C_FIELD(arg0, s32 *, 0x444), 0, 0);
    *(s32 *) 0x04000444 = 0;
    func_020bec20(sp0);
    func_ov032_021fd8f0(arg0, 6, 0);
    *(s32 *) 0x04000448 = 1;
    func_02098e64(sp0);
    *(M2C_UNK *) 0x04000444 = 0;
    func_020bec20(sp0);
    func_ov032_021fd8f0(arg0, 6, 1);
    *(M2C_UNK *) 0x04000448 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2AC) != 0) {
        func_02098e64(sp0);
        *(M2C_UNK *) 0x04000444 = 0;
        func_020bec20(sp0);
        func_ov032_021fde3c(arg0, 6, 1);
        *(M2C_UNK *) 0x04000448 = 1;
    }
    func_02098e60(sp0);
}
