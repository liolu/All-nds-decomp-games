/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_0200b53c();            /* extern */
M2C_UNK func_0200bc64();                          /* extern */
s32 func_ov001_02099830();                          /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_0209baa8();                          /* extern */
M2C_UNK func_ov001_02114258();                      /* extern */
M2C_UNK func_ov001_021143d4();                      /* extern */
extern void *data_ov001_021715f0;

void func_ov001_0209b66c(s32 arg0) {
    void *temp_r4;

    temp_r4 = data_ov001_021715f0;
    func_0200ae8c(1);
    if (arg0 == 0xB) {
        func_ov001_021143d4();
        func_ov001_02114258();
        func_0200ae8c(1);
        func_0200b514(7, 2);
        func_0200ae8c(0);
        func_0200b514(7, 2);
        func_0200ae8c(1);
        M2C_FIELD(temp_r4, s32 *, 0x18) = 4;
        func_ov001_02099840(0xD);
        return;
    }
    func_0200b514(6, 2);
    M2C_FIELD(temp_r4, s32 *, 0x10) = func_ov001_02099830();
    M2C_FIELD(temp_r4, s32 *, 0x14) = arg0;
    if (arg0 == 9) {
        func_ov001_021143d4();
        func_ov001_02114258();
        func_0200b53c(6, 2);
        M2C_FIELD(temp_r4, s32 *, 0x18) = 2;
        func_ov001_02099840(0xD);
        return;
    }
    if (arg0 == 8) {
        func_0200b53c(6, 2);
        M2C_FIELD(temp_r4, s32 *, 0x18) = 1;
        func_ov001_02099840(0xD);
        return;
    }
    if (func_ov001_0209baa8() != 0) {
        func_ov001_021143d4();
        func_ov001_02114258();
        M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
        func_0200bc64((u8) (arg0 - 3));
        func_ov001_02099840(0xD);
        func_0200b53c(6, 2);
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0)   = 0x10;
    M2C_FIELD(temp_r4, s32 *, 4)   = 0;
    M2C_FIELD(temp_r4, s32 *, 8)   = 2;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    func_ov001_02099840(0xC);
}
