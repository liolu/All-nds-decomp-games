/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020896c4();                                /* extern */
extern M2C_UNK data_0217cc10;

void func_0207db64(void *arg0) {
    if (M2C_FIELD(&data_0217cc10, u16 *, 0x10) != 0) {
        if (M2C_FIELD(&data_0217cc10, u16 *, 8) != 0) {
            M2C_FIELD(arg0, s16 *, 4) = 5;
        } else {
            M2C_FIELD(arg0, s16 *, 4) = 2;
            M2C_FIELD(arg0, s32 *, 8) = func_020896c4();
        }
        M2C_FIELD(arg0, s16 *, 0) = (s16) ((M2C_FIELD(&data_0217cc10, u16 *, 0xC) - 8) * 2);
        M2C_FIELD(arg0, s16 *, 2) = (s16) ((M2C_FIELD(&data_0217cc10, u16 *, 0xE) - 8) * 2);
        return;
    }
    if (M2C_FIELD(&data_0217cc10, u16 *, 8) == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 4) = 6;
    M2C_FIELD(arg0, s32 *, 8) = func_020896c4();
    M2C_FIELD(arg0, s16 *, 0) = (s16) ((M2C_FIELD(&data_0217cc10, u16 *, 4) - 8) * 2);
    M2C_FIELD(arg0, s16 *, 2) = (s16) ((M2C_FIELD(&data_0217cc10, u16 *, 6) - 8) * 2);
}
