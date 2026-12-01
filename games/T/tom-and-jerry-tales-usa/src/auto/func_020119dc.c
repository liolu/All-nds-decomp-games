#include "m2c.h"
typedef struct {
    u8 pad[0x84];
    s32 f84;
} T;
typedef struct {
    u8 pad[0x10];
    s32 f10;
} U;
extern U data_0206aca8;
extern T data_0206e6b4;
void func_020119dc(s32 arg0) {
    data_0206aca8.f10 = (s32) (((s64) arg0 * data_0206e6b4.f84 + 0x800) >> 12);
}
