/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020e1b08(void) {
    void *temp_r1;
    void *temp_r3;

    temp_r3                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r3, s16 *, 0x3E) = (s16) M2C_FIELD(temp_r3, s16 *, 0x42);
    temp_r1                         = M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48);
    M2C_FIELD(temp_r1, s16 *, 0x40) = (s16) M2C_FIELD(temp_r1, s16 *, 0x44);
}
