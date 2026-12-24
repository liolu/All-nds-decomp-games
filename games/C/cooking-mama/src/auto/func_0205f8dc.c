/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_02038374();
s32 func_0202c03c();
void func_0205f774();
s32 func_0202ac30();
extern M2C_UNK data_020bce00;
extern s32 data_0211224c;
extern M2C_UNK func_0205f59c;

void func_0205f8dc(void) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r4;
    s32 temp_r2;
    void *temp_r0_2;

    temp_r5 = func_0202f368();
    if (func_02038374() == 0) {
        return;
    }
    temp_r0 = M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x1C) + (M2C_FIELD(temp_r5, s32 *, 0x28) * 4)), s32 *, 0x1C);
    if (temp_r0 == 0) {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 1);
    } else if (temp_r0 < 0x12C) {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 8);
    } else if (temp_r0 < 0x258) {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 0x20);
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) + 0x40);
    }
    if (data_0211224c == 1) {
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x2C) >= 0x9600) {
            M2C_FIELD(temp_r5, s32 *, 0x2C) = 0x95FF;
        }
        temp_r3 = M2C_FIELD(temp_r5, s32 *, 0x2C);
        var_r4  = (temp_r3 / 7680);
        var_r1  = (M2C_FIELD(temp_r5, s32 *, 0x28) * 6) + var_r4;
    } else {
        if ((s32) M2C_FIELD(temp_r5, s32 *, 0x2C) >= 0x4B00) {
            M2C_FIELD(temp_r5, s32 *, 0x2C) = 0x4AFF;
        }
        temp_ip = M2C_FIELD(temp_r5, s32 *, 0x2C);
        var_r4  = (temp_ip / 3840);
        var_r1  = var_r4 + ((*((M2C_UNK *) ((s8 *) &data_020bce00 + (M2C_FIELD(temp_r5, s32 *, 0x28) * 4))) * 6) + 4);
    }
    temp_r0_2 = M2C_FIELD(temp_r5, void **, 0x24);
    temp_r2   = M2C_FIELD(temp_r0_2, u16 *, 0x18);
    if (var_r1 != temp_r2) {
        func_0202c03c(temp_r0_2, var_r1, temp_r2);
    }
    func_0205f774(var_r4);
    if (func_0202ac30((s32) M2C_FIELD(temp_r5, void **, 0x24), 0) != 0) {
        M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_0205f59c;
    }
}
