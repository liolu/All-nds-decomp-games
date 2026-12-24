/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0202c1a0();                     /* extern */
M2C_UNK func_0202f224();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564();              /* extern */
M2C_UNK func_020380f0();                     /* extern */
M2C_UNK func_02049c14();                            /* extern */
M2C_UNK func_02049c94();                            /* extern */
extern M2C_UNK data_0210f8a8;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_02038100;
extern M2C_UNK func_02049bb8;
extern M2C_UNK func_02049d00;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;

void func_02049d90(void) {
    s32 var_r2;
    void *temp_r4;

    temp_r4 = func_0202f368();
    var_r2  = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0210f8a8 + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0x16);
    func_02049c94();
    func_02049c14();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_020380f0(0);
    func_0202f564(&func_02049bb8, 0x10);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)    = &func_02038100;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &func_02049d00;
    func_0202c1a0(1);
}
