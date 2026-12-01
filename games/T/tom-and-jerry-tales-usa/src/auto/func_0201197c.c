#include "m2c.h"
typedef struct {
    u8 pad[0x84];
    s32 k;
} G;
extern G data_0206e6b4;
extern s32 data_0206aca8;
void func_0201197c(s32 a) {
    data_0206aca8 = (s32) (((s64) a * data_0206e6b4.k + 0x800) >> 12);
}
