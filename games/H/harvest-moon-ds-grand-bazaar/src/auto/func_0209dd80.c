/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ffcec4();                     /* extern */
M2C_UNK func_01ffcf1c();       /* extern */
M2C_UNK func_01ffd750();                     /* extern */
M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200cd90();                     /* extern */
void *func_0208c048();                              /* extern */
s32 func_0208cf1c();                             /* extern */
s32 func_0208d11c();                             /* extern */
extern void *data_022724e4;

void func_0209dd80(void) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    void *temp_r10;

    func_0200cd90(0);
    func_0200b150(0);
    var_r4 = 0;
    if ((s32) M2C_FIELD(func_0208c048(), u16 *, 2) > 0) {
        do {
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(func_0208c048(), u16 *, 2));
    }
    func_01ffd750(0U, func_0208c048() + 8);
    func_01ffcf1c(0, (u8) M2C_FIELD(data_022724e4, s32 *, 0x1C), 0xF, 0x13U);
    func_01ffd750(1U, func_0208c048() + 0x40);
    func_01ffcf1c(0, (u8) M2C_FIELD(data_022724e4, s32 *, 0x20), 0xF, 0x14U);
    var_r6 = 0;
    do {
        func_01ffcec4(0, (u8) M2C_FIELD((data_022724e4 + (var_r6 * 4)), s32 *, 0x24));
        var_r6 += 1;
    } while (var_r6 < 3);
    var_r6_2 = 0;
    var_r7   = 1;
    do {
        if (func_0208d11c(var_r7) != 0) {
            temp_r10 = func_0208c048();
            func_01ffd750((u8) (var_r6_2 + 2), (func_0208cf1c(var_r7) * 0xE) + (s32) (temp_r10 + 8));
            func_01ffcf1c(0, (u8) M2C_FIELD((data_022724e4 + (var_r6_2 * 4)), s32 *, 0x24), 0xF, (u16) (var_r6_2 + 0x15));
            var_r6_2 += 1;
        }
        var_r7 += 1;
    } while (var_r7 < 4);
    func_0200cd90(1);
    func_0200b150(1);
}
