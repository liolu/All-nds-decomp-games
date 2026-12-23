/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
s32 func_0203df68();                         /* extern */
void *func_0203eecc();                   /* extern */
s32 func_02062d44();                                /* extern */

void func_ov002_02141074(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0x3E1)  = (s8) M2C_FIELD(func_0203eecc(arg0, M2C_FIELD(func_0201bbb0(), u8 *, 4)), s8 *, 0xD);
    M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
    M2C_FIELD(arg1, s8 *, 0x3E3)  = 0;
    M2C_FIELD(arg1, s8 *, 0x3E0)  = 0;
    if (func_0203df68(arg0) != 1) {
        return;
    }
    if (func_02062d44() == 3) {
        M2C_FIELD(arg1, s8 *, 0x3E0) = 1;
    }
    M2C_FIELD(arg1, s8 *, 0x3E2) = 0;
}
