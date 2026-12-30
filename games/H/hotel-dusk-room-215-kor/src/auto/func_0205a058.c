#include "m2c.h"

s32 func_01ff9930();               /* extern */
s32 func_01ff99ac();                     /* extern */
s32 func_01ff99f0();                     /* extern */
M2C_UNK func_02005d78();     /* extern */
M2C_UNK func_02005ec8();     /* extern */
s32 func_0205a774();                 /* extern */
M2C_UNK func_02083f7c(); /* extern */
M2C_UNK func_020d066c();   /* extern */
extern M2C_UNK data_020f48dc;
extern M2C_UNK data_020f48fc;
extern M2C_UNK data_020f490c;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fe9bc;

void func_0205a058(void *arg0, M2C_UNK arg1) {
    s32 sp10[8];
    s32 temp_r0;
    s32 temp_r5;

    func_02005d78(&data_020fddd4, 6, M2C_FIELD(arg0, s32 *, 0x9C));
    func_02005d78(&data_020fddd4, 6, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02005ec8(&data_020fddd4, 1, M2C_FIELD(arg0, s32 *, 0xA4));
    M2C_FIELD(arg0, s16 *, 0xAA) = 0;
    func_020d066c(sp10, &data_020f48fc, func_0205a774(arg0, arg1));
    temp_r0 = func_01ff9930(arg0 + 0xB4, sp10);
    temp_r5 = func_01ff99ac(arg0 + 0xB4, temp_r0);
    func_02083f7c(&data_020fe9bc, 4, 0xA, &data_020f48dc, temp_r5, func_01ff99f0(arg0 + 0xB4, temp_r0), &data_020f490c, 1);
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
}
