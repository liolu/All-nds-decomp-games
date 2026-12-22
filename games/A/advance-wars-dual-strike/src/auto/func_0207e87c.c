/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8c9c();                     /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_0200ae60();                      /* extern */
M2C_UNK func_0200ae70();                      /* extern */
s32 func_02014c38();                                /* extern */
M2C_UNK func_02027e64(); /* extern */
M2C_UNK func_ov005_0233a7c4();                   /* extern */
extern void *data_027e027c;
extern void *data_027e0280;
extern M2C_UNK data_027e0288;

void func_0207e87c(void *arg0) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = data_027e0280;
    func_0200ae70(M2C_FIELD(&data_027e0288, void **, 4));
    temp_r6 = data_027e027c;
    func_0200ae60(M2C_FIELD(&data_027e0288, void **, 4));
    func_02027e64(M2C_FIELD(data_027e0280, s32 *, 0xEC), 0, 0, 0x20, 0x16);
    func_01ff8c9c(1);
    func_01ff8d78(0);
    func_01ff8d78(1);
    func_0200ae60(temp_r6);
    func_0200ae70(temp_r4);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_ov005_0233a7c4(M2C_FIELD(arg0, s32 *, 0x2C));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (((((u32) ((func_02014c38() + 7) & ~7) >> 3) + 1) & ~1) + 2);
}
