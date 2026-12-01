#include "m2c.h"
typedef struct {
    u8 pad[0x30];
    u16 *buf;
} G;
extern G data_020873f0;
extern void func_02051ec0(void *, void *, s32);
void func_0201c660(s8 *arg0) {
    s32 base  = (*arg0 + 9) * 16;
    s32 a     = base + 0xA;
    u16 saved = data_020873f0.buf[a];
    func_02051ec0(&data_020873f0.buf[base + 0xB], &data_020873f0.buf[a], 10);
    a                    = base + 0xF;
    data_020873f0.buf[a] = saved;
}
