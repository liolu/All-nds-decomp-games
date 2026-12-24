/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200a5a4(s32);                         /* extern */
s32 func_0200aaf0();                                /* extern */
s32 func_0200ab08();                                /* extern */
M2C_UNK func_0200ab50(s32);                         /* extern */
M2C_UNK func_0200ab68(s32);                         /* extern */
M2C_UNK func_0200baac(M2C_UNK, void *, s32, M2C_UNK); /* extern */
s32 func_0200bb14(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK func_02056f48;

void func_02056ffc(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    void *temp_r4;

    temp_r4                           = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r4, s16 *, 0x215E) = 0;
    func_0200baac(0, temp_r4 + 0x205C + (M2C_FIELD(temp_r4, u16 *, 0x215C) * 8), func_0200bb14(0, 0), 8);
    M2C_FIELD(temp_r4, u16 *, 0x215C) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x215C) + 1);
    if ((u32) M2C_FIELD(temp_r4, u16 *, 0x215C) >= 0x20U) {
        M2C_FIELD(temp_r4, u16 *, 0x215C) = 0x1EU;
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02056f48;
    }
    temp_r6 = func_0200ab08();
    temp_r5 = func_0200aaf0();
    func_0200ab68(1);
    func_0200ab50(2);
    func_0200a5a4(M2C_FIELD(temp_r4, s32 *, 4));
    func_0200ab68(temp_r6);
    func_0200ab50(temp_r5);
}
