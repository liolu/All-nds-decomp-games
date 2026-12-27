#include "m2c.h"

s32 func_0203c868();              /* extern */
s32 func_0203c9ec();                             /* extern */
M2C_UNK func_0203e594();             /* extern */
s32 func_0205d188();                     /* extern */
extern M2C_UNK data_020d168c;
extern s32 data_02107c88;

void func_0205d554(void *arg0) {
    s32 temp_r0;
    s32 var_r8;
    void *temp_r9;

    temp_r0 = func_0205d188(arg0, M2C_FIELD(arg0, s32 *, 0x1F4));
    var_r8  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r9                         = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x1F8) + var_r8) * 4)), void **, 0xB0);
        M2C_FIELD(temp_r9, s32 *, 0x40) = func_0203c9ec(data_02107c88);
        M2C_FIELD(temp_r9, s32 *, 0x50) = 0;
        M2C_FIELD(temp_r9, s32 *, 0x50) = func_0203c868(0x58, &data_020d168c);
        M2C_FIELD(temp_r9, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r9, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r9, s16 *, 0)    = 0;
        M2C_FIELD(temp_r9, s16 *, 2)    = 0;
        M2C_FIELD(temp_r9, s32 *, 4)    = 0x1000;
        M2C_FIELD(temp_r9, s32 *, 8)    = 0x1000;
        M2C_FIELD(temp_r9, s32 *, 0xC)  = 0x80000;
        M2C_FIELD(temp_r9, s32 *, 0x10) = 0x60000;
        M2C_FIELD(temp_r9, s8 *, 0x1E)  = 0x1F;
        func_0203e594(temp_r9, 2);
        var_r8 += 1;
    } while (var_r8 < temp_r0);
}
