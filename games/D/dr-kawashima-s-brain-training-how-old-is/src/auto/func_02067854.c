/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200aee8();
s32 func_0200abbc();
s32 func_02067b74();
s32 func_0200aa5c();
void func_02007d00();
s32 func_020075a4();
void func_02051704();
s32 func_0200a9f0();
M2C_UNK func_020061bc();                    /* extern */
s32 func_0200ab7c();                       /* extern */
s32 func_02051720();                    /* extern */
extern s32 data_020cb184;
extern M2C_UNK data_020e01d8;

s32 func_02067854(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    u32 temp_r9;

    func_0200aee8(&data_020e01d8, arg1);
    func_0200abbc(&data_020e01d8, arg0);
    if (func_02067b74(arg0) != 0) {
        temp_r7 = M2C_FIELD(&data_020e01d8, s32 *, 0x24) - M2C_FIELD(&data_020e01d8, s32 *, 0x20);
        temp_r0 = func_02051720(temp_r7, 0);
        func_020061bc(temp_r0, temp_r7);
        func_0200aa5c(&data_020e01d8, temp_r0, temp_r7);
        temp_r9   = (u32) * (M2C_UNK *) temp_r0 >> 8;
        temp_r0_2 = func_02051720(temp_r9, 0);
        func_020061bc(temp_r0_2, temp_r9);
        func_02007d00(temp_r0, temp_r0_2);
        func_020061bc(temp_r0_2, temp_r9);
        func_020061bc(arg2, arg3);
        func_020075a4(data_020cb184, temp_r0_2 + arg1, arg2, arg3);
        func_020061bc(arg2, arg3);
        func_02051704(temp_r0);
        func_02051704(temp_r0_2);
    } else {
        func_0200a9f0(&data_020e01d8, arg1, 0);
        func_020061bc(arg2, arg3);
        func_0200aa5c(&data_020e01d8, arg2, arg3);
    }
    return func_0200ab7c(&data_020e01d8);
}
