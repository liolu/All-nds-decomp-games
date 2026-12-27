#include "m2c.h"

M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200b2c0();   /* extern */
M2C_UNK func_0200b314(); /* extern */
M2C_UNK func_0205a928(); /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern s32 data_021650bc;
extern M2C_UNK data_02267660;
extern void *data_0226c06c;

void func_02072d98(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    data_021650bc = 1;
    func_0200b2c0(1, 0, 0);
    func_0205a928(0, &data_02267660, 0x1F, 0x17);
    func_0200b290(1, 1);
    func_0200b290(2, 1);
    func_0200b290(4, 1);
    func_01ffdc10(0x80);
    temp_r4 = func_020bd3dc();
    func_01ffdd84(temp_r4, func_020bd674(), 0x16, (u16) M2C_FIELD(data_0226c06c, s32 *, 0x720), 2, 1, 0, 1);
    temp_r4_2 = func_020bd3dc();
    func_01ffdd84(temp_r4_2, func_020bd674(), 0x16, 0x13U, 2, 3, 0, 1);
    temp_r4_3 = func_020bd3dc();
    func_01ffdd84(temp_r4_3, func_020bd674(), 0x16, 0x14U, 2, 5, 0, 1);
    M2C_FIELD((void *) 0x04001048, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 0) & ~0x3F) | 0x3F);
    M2C_FIELD((void *) 0x04001048, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001048, u16 *, 2) & ~0x3F) | 0x3B);
    *(s32 *) 0x04001000                      = (*(s32 *) 0x04001000 & ~0xE000) | 0x2000;
    func_0200b314(0, 0, 0, 0xFF, 0x40);
}
