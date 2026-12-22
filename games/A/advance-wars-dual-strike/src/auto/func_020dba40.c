/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02022940();   /* extern */
extern M2C_UNK data_02147fa4;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020dba40(void *arg0) {
    M2C_FIELD(arg0, void **, 0x50) = func_02022940(&data_02147fa4, 1, 2);
    M2C_FIELD(arg0, s32 *, 0x54)   = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) * 0x10) + 8);
    M2C_FIELD(arg0, s32 *, 0x58) =
        (s32) (M2C_FIELD(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4), s16 *,
                         0x20) +
               0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x24) = 0x5198;
}
