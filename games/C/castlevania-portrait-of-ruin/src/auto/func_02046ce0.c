/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012b34();                            /* extern */
s32 func_02033ad0();                /* extern */
s32 func_02033b84();                 /* extern */
M2C_UNK func_02049194();     /* extern */
extern void *data_020ca580;

void func_02046ce0(void *arg0) {
    M2C_UNK var_r7;
    s16 temp_r6;
    s32 temp_r5;
    void *var_r4;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x158);
    } else {
        var_r4 = NULL;
    }
    if (M2C_FIELD(var_r4, s32 *, 0x848) == 0) {
        return;
    }
    func_02012b34();
    func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), 0, 0, 0, 0x7000);
    func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), 1, 8, 0, 0x6E80);
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) == 5) {
        func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), 7, 8, 0, 0x7000);
    } else {
        func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), 2, 8, 0, 0x7000);
    }
    func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), 3, 0, 0, 0x7000);
    temp_r6 = M2C_FIELD(var_r4, s16 *, 0x2E0);
    if (temp_r6 == 3) {
        var_r7 = 0x32;
    } else {
        var_r7 = 0x1A;
    }
    temp_r5 = func_02033b84(var_r4 + 0x2ED, 1);
    func_02049194(M2C_FIELD(var_r4, s32 *, 0x848), temp_r5, func_02033ad0(var_r7, 1), (temp_r6 * 0x18) + 0x34, 0x7000);
}
