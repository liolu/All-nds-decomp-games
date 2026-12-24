#include "m2c.h"

M2C_UNK func_020061bc(u32 *, u32);                  /* extern */
M2C_UNK func_020075a4(s32, u32 *, u32 *, u32);      /* extern */
M2C_UNK func_02007d00(u32 *, u32 *);                /* extern */
M2C_UNK func_0200aa5c(M2C_UNK *, u32 *, u32);       /* extern */
M2C_UNK func_0200ab7c(M2C_UNK *);                   /* extern */
M2C_UNK func_0200abbc(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0200aee8(M2C_UNK *);                   /* extern */
M2C_UNK func_02051704(u32 *);                       /* extern */
u32 *func_02051720(u32, M2C_UNK);                   /* extern */
s32 func_02067b74(M2C_UNK);                         /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020e01d8;

void func_02067988(M2C_UNK arg0, u32 *arg1, u32 arg2) {
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 temp_r6;
    u32 temp_r8;

    func_0200aee8(&data_020e01d8);
    func_0200abbc(&data_020e01d8, arg0);
    if (func_02067b74(arg0) != 0) {
        temp_r6 = M2C_FIELD(&data_020e01d8, s32 *, 0x24) - M2C_FIELD(&data_020e01d8, s32 *, 0x20);
        temp_r0 = func_02051720(temp_r6, 0);
        func_020061bc(temp_r0, temp_r6);
        func_0200aa5c(&data_020e01d8, temp_r0, temp_r6);
        temp_r8   = (u32) *temp_r0 >> 8;
        temp_r0_2 = func_02051720(temp_r8, 0);
        func_020061bc(temp_r0_2, temp_r8);
        func_02007d00(temp_r0, temp_r0_2);
        func_020061bc(temp_r0_2, temp_r8);
        func_020061bc(arg1, arg2);
        func_020075a4(data_020cb184, temp_r0_2, arg1, arg2);
        func_020061bc(arg1, arg2);
        func_02051704(temp_r0);
        func_02051704(temp_r0_2);
    } else {
        func_020061bc(arg1, arg2);
        func_0200aa5c(&data_020e01d8, arg1, arg2);
    }
    func_0200ab7c(&data_020e01d8);
}
