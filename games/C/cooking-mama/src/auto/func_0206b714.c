/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02019b4c();
void func_0206b624();
void *func_020197fc();                              /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_02038394();                         /* extern */
extern M2C_UNK data_0208486c;
extern M2C_UNK data_021134b8;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0206ad64;
extern M2C_UNK func_0206af60;
extern M2C_UNK func_0206b5f4;
extern M2C_UNK func_0206e510;

s32 func_0206b714(void) {
    s32 sp0[3];
    s32 temp_r5;
    s32 var_r7;
    void *temp_r0;
    void *temp_r4;

    temp_r5                  = func_0202f368();
    temp_r4                  = func_020197fc();
    M2C_FIELD(sp0, u16 *, 0) = M2C_FIELD(&data_0208486c, u16 *, 0);
    M2C_FIELD(sp0, u16 *, 2) = M2C_FIELD(&data_0208486c, u16 *, 2);
    M2C_FIELD(sp0, u16 *, 4) = M2C_FIELD(&data_0208486c, u16 *, 4);
    M2C_FIELD(sp0, u16 *, 6) = M2C_FIELD(&data_0208486c, u16 *, 6);
    M2C_FIELD(sp0, u16 *, 8) = M2C_FIELD(&data_0208486c, u16 *, 8);
    func_02019b4c(&data_021134b8);
    func_0202f564(&func_02038288, 0x15);
    if (M2C_FIELD(temp_r4, s16 *, 0x16) == 4) {
        func_02038394((s16) ((s16) ((s16 *) sp0)[M2C_FIELD(temp_r4, u8 *, 0x30)] * 0x3C));
    } else {
        func_02038394(0xE10);
    }
    func_0206b624();
    var_r7 = 0;
    do {
        temp_r0                         = func_0202f564(&func_0206af60, 0x11);
        M2C_FIELD(temp_r0, s32 *, 0x24) = temp_r5;
        M2C_FIELD(temp_r0, s32 *, 0x28) = var_r7;
        var_r7 += 1;
    } while (var_r7 < 0xC);
    M2C_FIELD(temp_r5, void **, 0x24) = func_0202f564(&func_0206ad64, 0x10);
    func_0202f564(&func_0206e510, 0x15);
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_0206b5f4;
    return (s32) &func_0206b5f4;
}
