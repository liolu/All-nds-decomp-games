#include "m2c.h"

M2C_UNK func_020276e0();                         /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_020894c4();               /* extern */
M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_02098e50();                   /* extern */
M2C_UNK func_02098e68();                   /* extern */
M2C_UNK func_02098e6c();                   /* extern */
M2C_UNK func_02098ed0(); /* extern */
M2C_UNK func_020bef0c();                   /* extern */
M2C_UNK func_ov032_021fd970(); /* extern */
M2C_UNK func_ov032_021fdebc(); /* extern */

void func_ov032_021fd834(void *arg0) {
    s32 sp0[16];

    func_020276e0(arg0 + 0xC);
    func_020893b4(arg0 + 0x2E0, 0, 0, 0);
    func_02089414(arg0 + 0x2E0, 0);
    func_020894c4(arg0 + 0x2E0, 0x3DCCCCCD, 0x42700000);
    func_02089a44(arg0 + 0x2E0);
    func_02098e50(sp0);
    func_02098e6c(sp0);
    func_02098ed0(sp0, M2C_FIELD(arg0, s32 *, 0x444), 0, 0);
    *(s32 *) 0x04000444 = 0;
    func_020bef0c(sp0);
    func_ov032_021fd970(arg0, 6, 0);
    *(s32 *) 0x04000448 = 1;
    func_02098e6c(sp0);
    *(M2C_UNK *) 0x04000444 = 0;
    func_020bef0c(sp0);
    func_ov032_021fd970(arg0, 6, 1);
    *(M2C_UNK *) 0x04000448 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2AC) != 0) {
        func_02098e6c(sp0);
        *(M2C_UNK *) 0x04000444 = 0;
        func_020bef0c(sp0);
        func_ov032_021fdebc(arg0, 6, 1);
        *(M2C_UNK *) 0x04000448 = 1;
    }
    func_02098e68(sp0);
}
