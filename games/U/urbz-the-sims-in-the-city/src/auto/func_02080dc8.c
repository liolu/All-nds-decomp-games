/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202d83c();                 /* extern */
M2C_UNK func_0202d978();                            /* extern */
M2C_UNK func_02032e8c();                     /* extern */
s32 func_02032f9c();                         /* extern */
void *func_0204e518();                              /* extern */
extern M2C_UNK data_021471d0;
extern s32 data_027c0004;

void func_02080dc8(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = (arg0 * 0x34) + ((data_027c0004 * 0x114) + (s32) &data_021471d0 + 0x44);
    temp_r5 = func_02032f9c(arg1);
    func_0202d978();
    M2C_FIELD(temp_r4, void **, 8) = func_0204e518();
    func_0202d83c(temp_r5, M2C_FIELD(temp_r4, void **, 8));
    M2C_FIELD(temp_r4, void **, 0x10) = (void *) (M2C_FIELD(temp_r4, void **, 8) + 4);
    M2C_FIELD(temp_r4, u16 *, 0x1C)   = (u16) M2C_FIELD(M2C_FIELD(temp_r4, void **, 8), u8 *, 0);
    M2C_FIELD(temp_r4, u16 *, 0x1E)   = (u16) M2C_FIELD(M2C_FIELD(temp_r4, void **, 8), u8 *, 2);
    M2C_FIELD(temp_r4, s16 *, 0x20)   = (s16) (M2C_FIELD(temp_r4, u16 *, 0x1C) * 4);
    M2C_FIELD(temp_r4, s16 *, 0x22)   = (s16) (M2C_FIELD(temp_r4, u16 *, 0x1E) * 4);
    M2C_FIELD(temp_r4, s32 *, 0x18)   = (s32) (M2C_FIELD(temp_r4, u16 *, 0x1E) * (M2C_FIELD(temp_r4, u16 *, 0x1C) * 2));
    M2C_FIELD(temp_r4, s32 *, 0x24)   = (s32) (M2C_FIELD(temp_r4, u16 *, 0x1C) << 5);
    M2C_FIELD(temp_r4, s32 *, 0x28)   = (s32) (M2C_FIELD(temp_r4, u16 *, 0x1E) << 5);
    func_02032e8c(arg1);
}
