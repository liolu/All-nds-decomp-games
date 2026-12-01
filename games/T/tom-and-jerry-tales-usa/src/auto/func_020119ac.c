#include "m2c.h"
extern s32 data_0206e6b4[];
extern s32 data_0206aca8[];
void func_020119ac(s32 a) {
    data_0206aca8[5] = (s32) (((s64) a * data_0206e6b4[0x21] + 0x800) >> 12);
}
