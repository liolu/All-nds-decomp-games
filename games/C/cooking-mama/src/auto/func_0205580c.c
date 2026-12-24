/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_0202b024(); /* extern */
void *func_0202f368();                              /* extern */
extern s32 data_021115c0;
extern M2C_UNK data_021115c8;
extern M2C_UNK func_0205575c;

void func_0205580c(void) {
    M2C_UNK var_r2;
    void *temp_r4;

    temp_r4 = func_0202f368();
    if (data_021115c0 == 1) {
        var_r2 = 3;
    } else {
        var_r2 = 0xC;
    }
    M2C_FIELD(temp_r4, void **, 0x1C)                        = func_0202b024(1, &data_021115c8, var_r2, -1, 0);
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 6)   = 0x80;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 8)   = 0x58;
    M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s16 *, 0xA) = 0x1C;
    M2C_FIELD(temp_r4, M2C_UNK **, 0)                        = &func_0205575c;
}
