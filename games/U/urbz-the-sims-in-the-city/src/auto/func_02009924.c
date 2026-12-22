/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02009924(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s16 *, 0x64) - 1);
        M2C_FIELD(arg0, s16 *, 0x60) = (s16) M2C_FIELD(arg0, s16 *, 0x64);
        M2C_FIELD(arg0, s16 *, 0x66) = (s16) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s16 *, 0x66) + 1);
        M2C_FIELD(arg0, s16 *, 0x62) = (s16) M2C_FIELD(arg0, s16 *, 0x66);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s16 *, 0x64) + 1);
    M2C_FIELD(arg0, s16 *, 0x60) = (s16) M2C_FIELD(arg0, s16 *, 0x64);
    M2C_FIELD(arg0, s16 *, 0x66) = (s16) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x24), s16 *, 0x66) - 1);
    M2C_FIELD(arg0, s16 *, 0x62) = (s16) M2C_FIELD(arg0, s16 *, 0x66);
}
