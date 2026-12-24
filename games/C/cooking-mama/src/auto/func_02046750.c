/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_0202c1a0();                     /* extern */
M2C_UNK func_0202f224();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564();              /* extern */
M2C_UNK func_020380f0();                     /* extern */
M2C_UNK func_020465b8();                            /* extern */
M2C_UNK func_02046654();                            /* extern */
extern s32 data_0210ef28;
extern M2C_UNK data_0210ef60;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_02038100;
extern M2C_UNK func_0204654c;
extern M2C_UNK func_020466c0;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_02046750(void) {
    s16 var_r1;
    s32 var_r3;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_0202f368();
    temp_r0 = func_020197fc();
    var_r3  = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0210ef60 + (var_r3 * 4))) = 0;
        var_r3 += 1;
    } while (var_r3 < 0x1D);
    var_r1 = M2C_FIELD(temp_r0, s16 *, 0x14);
    if ((s32) var_r1 >= 9) {
        var_r1 = 8;
    }
    data_0210ef28 = (s32) var_r1;
    func_02046654();
    func_020465b8();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_020380f0(0);
    func_0202f564(&func_0204654c, 0x10);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)    = &func_02038100;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &func_020466c0;
    func_0202c1a0(1);
}
