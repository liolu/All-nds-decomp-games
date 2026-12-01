#include "m2c.h"
typedef struct {
    u8 pad[0x30];
    u16 *buf;
} G;
extern G data_020873f0;
void MIi_CpuCopy16(void *, void *, s32);
void func_0201c79c(s8 *a) {
    s32 b  = (*a + 9) * 0x10;
    s32 i  = b + 8;
    s32 j  = b + 0xF;
    u16 *p = data_020873f0.buf;
    u16 t  = *(u16 *) ((u8 *) p + i * 2);
    MIi_CpuCopy16(p + (b + 9), p + i, 0xE);
    p                           = data_020873f0.buf;
    *(u16 *) ((u8 *) p + j * 2) = t;
}
