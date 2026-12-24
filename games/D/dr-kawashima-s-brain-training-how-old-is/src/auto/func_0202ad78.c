/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203a458();                         /* extern */
M2C_UNK func_0204ffc0();                     /* extern */
M2C_UNK func_0205b7b8(); /* extern */
extern s32 data_020dda00;
extern M2C_UNK func_02003eac;
extern M2C_UNK func_020046d0;
extern M2C_UNK func_0204d660;

void func_0202ad78(void *arg0) {
    func_0204ffc0(0);
    *(s32 *) 0x04000000 &= 0xFFCFFFEF;
    *(s32 *) 0x04001000 &= 0xFFCFFFEF;
    func_0205b7b8(&func_0204d660, 0, &func_02003eac, 0, 0, 1, &func_020046d0, data_020dda00, 0);
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C4) = -1;
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    func_0203a458(M2C_FIELD(arg0, s32 *, 0x6CC));
    *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1700);
}
