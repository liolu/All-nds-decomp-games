/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_020716e8();
void func_0207150c();
void func_0202f224();
void func_0202c1a0();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202f564();              /* extern */
extern s32 data_020bf654;
extern M2C_UNK data_020bfaf8;
extern s32 data_02113b5c;
extern s32 data_02113b60;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;
extern M2C_UNK func_020713c0;
extern M2C_UNK func_02071790;
extern M2C_UNK func_020717b0;

void func_020717ec(void) {
    s16 temp_r3;
    s32 temp_r2;
    s32 temp_r4;
    s32 var_lr;
    u16 temp_r1;
    void *temp_r0;

    temp_r4       = func_0202f368();
    temp_r0       = func_020197fc();
    var_lr        = 0;
    data_020bf654 = 1;
    data_02113b60 = 0;
    do {
        temp_r1 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020bfaf8 + var_lr * 0x28)), u16 *, 2);
        temp_r3 = M2C_FIELD(temp_r0, s16 *, 0x14);
        if (temp_r3 == temp_r1) {
            data_020bf654 = var_lr;
        }
        var_lr += 1;
    } while (var_lr < 0x18);
    temp_r2       = (data_020bf654 * 0x28) + (s32) &data_020bfaf8;
    data_02113b5c = temp_r2;
    func_020716e8(&data_02113b5c, data_020bf654, temp_r2, temp_r3);
    func_0207150c();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_0202f564(&func_020713c0, 0x10);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)    = &func_020717b0;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &func_02071790;
    func_0202c1a0(1);
}
