/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200ae70();                      /* extern */
M2C_UNK func_02024334();                         /* extern */
M2C_UNK func_020244f0(); /* extern */
s32 func_020bd958();                                /* extern */
s32 func_020c4eb0();                             /* extern */
M2C_UNK func_020cd4a0();                            /* extern */
extern s32 data_027e027c;
extern void *data_027e0280;
extern s32 data_027e0284;
extern void *data_027e0288;

void func_020bd6cc(void) {
    M2C_UNK (*temp_r0)();
    u8 temp_r5;
    void *temp_r4;

    if (func_020bd958() != 0) {
        func_020cd4a0();
    }
    temp_r0 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x50), M2C_UNK(**)(), 0x38);
    if (temp_r0 != NULL) {
        temp_r0();
    }
    temp_r4 = data_027e0280;
    func_0200ae70(data_027e0288);
    temp_r5 = M2C_FIELD(
        ((func_020c4eb0(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u16 *, 2)) * 0x98) +
         M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x5A58)),
        u8 *, 0x19);
    func_020244f0(1, M2C_FIELD(data_027e0280, s32 *, 0x134), 0x198, 0x13);
    func_02024334(temp_r5 + 0x4F);
    func_0200ae70(temp_r4);
    M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s16 *, 0x18) = 3;
}
