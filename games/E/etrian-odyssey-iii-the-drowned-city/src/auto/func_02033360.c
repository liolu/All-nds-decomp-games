/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003328(); /* extern */
M2C_UNK func_020035dc();                   /* extern */
s32 func_020036f4();                             /* extern */
M2C_UNK func_02008984();                   /* extern */
M2C_UNK func_02008c44();        /* extern */
M2C_UNK func_020332d8();                            /* extern */
s32 *func_02033304();             /* extern */
M2C_UNK *func_02033b5c();                        /* extern */
extern M2C_UNK data_020e5a0c;
extern M2C_UNK data_020e5a20;
extern M2C_UNK data_020e5a34;
extern M2C_UNK data_020ed6a4;
extern M2C_UNK data_02108c84;
extern M2C_UNK data_02108c94;
extern M2C_UNK data_02108cdc;
extern M2C_UNK data_02108d24;
extern M2C_UNK data_02108de4;
extern M2C_UNK data_021092a4;
extern M2C_UNK data_02109aa4;
extern M2C_UNK func_020339c8;
extern M2C_UNK func_020339d4;

void func_02033360(void) {
    s32 *temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0                                = func_02033304(&data_020e5a0c, 0);
    M2C_FIELD(&data_02108c84, s32 **, 0xC) = temp_r0;
    M2C_FIELD(&data_02108c84, s32 *, 4)    = (s32) *temp_r0;
    func_02008984(&data_02108c94);
    func_02008c44(&data_02108c94, &data_020e5a20);
    func_02008984(&data_02108cdc);
    func_02008c44(&data_02108cdc, &data_020e5a34);
    func_020332d8();
    temp_r5   = M2C_FIELD(&data_020ed6a4, s32 *, 4);
    temp_r0_2 = func_020036f4(temp_r5);
    func_02003328(&data_02108de4, &func_020339d4, 0, &data_02109aa4, 0x800, temp_r0_2 + 1);
    M2C_FIELD(&data_02108c84, M2C_UNK **, 0) = func_02033b5c(temp_r0_2 + 2);
    func_02003328(&data_02108d24, &func_020339c8, 0, &data_021092a4, 0x400, temp_r0_2 + 3);
    func_020035dc(&data_02108d24);
    func_020035dc(M2C_FIELD(&data_02108c84, M2C_UNK **, 0));
    func_020035dc(&data_02108de4);
    M2C_FIELD(&data_02108c84, s32 *, 8) = temp_r5;
}
