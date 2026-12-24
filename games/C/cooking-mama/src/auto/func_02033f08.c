/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02033e20();
void func_02033d64();
void func_0206df2c();
void func_0202f224();
void func_020380f0();
void func_0202c1a0();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202f564();              /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_020b21c4;
extern M2C_UNK data_020b34e4;
extern s16 data_0210b874;
extern u8 *data_0210b878;
extern s32 data_0210b87c;
extern s32 data_0210b880;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_02033c40;
extern M2C_UNK func_02033ec8;
extern M2C_UNK func_02038100;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_02033f08(void) {
    s16 var_r1;
    s32 temp_r5;
    void *temp_r0;
    void *temp_r0_2;

    temp_r5       = func_0202f368();
    temp_r0       = func_020197fc();
    data_0210b878 = temp_r0 + 0x30;
    if (M2C_FIELD(temp_r0, s16 *, 0x16) != 4) {
        var_r1 = M2C_FIELD(temp_r0, s16 *, 0x14);
        if ((s32) var_r1 >= 0x24) {
            var_r1 = 0x23;
        }
        data_0210b874 = var_r1;
    } else {
    loop_4:
        temp_r0_2 = func_0206eab8();
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        data_0210b874 = (s16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 0x24) >> 0x10);
        if (data_0210b874 == 3) {
            goto loop_4;
        }
        if (data_0210b874 == 6) {
            goto loop_4;
        }
        if (data_0210b874 == 0xF) {
            goto loop_4;
        }
        if (data_0210b874 == 0x10) {
            goto loop_4;
        }
        if (data_0210b874 == 0x11) {
            goto loop_4;
        }
        if (data_0210b874 == 0x13) {
            goto loop_4;
        }
        if (data_0210b874 == 0x18) {
            goto loop_4;
        }
        if (data_0210b874 == 0x1C) {
            goto loop_4;
        }
        if (data_0210b874 == 0x22) {
            goto loop_4;
        }
        if (((u32) *data_0210b878 >= 2U) && ((s32) * ((s16 *) ((s8 *) &data_020b21c4 + (data_0210b874 * 0x24))) <= 0xA)) {
            goto loop_4;
        }
    }
    M2C_FIELD(temp_r0, s8 *, 0x31) = 3;
    data_0210b880                  = (data_0210b874 * 0x78) + (s32) &data_020b34e4;
    data_0210b87c                  = (data_0210b874 * 0x24) + (s32) &data_020b21c4;
    func_02033e20();
    func_02033d64();
    func_0206df2c();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_020380f0(0);
    func_0202f564(&func_02033c40, 0x10);
    M2C_FIELD(temp_r5, M2C_UNK **, 0)    = &func_02038100;
    M2C_FIELD(temp_r5, M2C_UNK **, 0x14) = &func_02033ec8;
    func_0202c1a0(1);
}
