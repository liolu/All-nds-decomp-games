/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003214();     /* extern */
M2C_UNK func_0200ae70();                      /* extern */
M2C_UNK func_0200beb4();                    /* extern */
void *func_02024054();                /* extern */
M2C_UNK func_02115ea0();                   /* extern */
extern M2C_UNK data_02137d20;
extern M2C_UNK data_02187290;
extern M2C_UNK data_0218767c;
extern M2C_UNK data_021876bc;
extern M2C_UNK data_0218b92c;
extern u8 data_022d6638;
extern void *data_027e0280;
extern M2C_UNK data_027e0288;

void func_020f648c(s16 arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, void **, 4));
    func_02115ea0(&data_021876bc);
    func_0200beb4(M2C_FIELD(data_027e0280, s32 *, 0x134) + (arg3 << 5),
                  *((M2C_UNK *) ((s8 *) &data_0218b92c + (data_022d6638 * 4))));
    func_02115ea0(&data_0218767c);
    func_02003214(&data_02137d20, (u16) ((arg4 + 0x10) << 5), 0x20);
    func_0200ae70(temp_r4);
    temp_r0                         = func_02024054(&data_02187290, arg5);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg3;
    M2C_FIELD(temp_r0, s16 *, 0x66) = (s16) arg4;
    M2C_FIELD(temp_r0, s16 *, 0x68) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x54) = -0x20;
    M2C_FIELD(temp_r0, s32 *, 0x58) = 0;
}
