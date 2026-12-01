#include "m2c.h"
void func_02051ec0(void *, void *, s32);
typedef struct {
    u8 pad[0x30];
    u16 *p;
} D;
extern D data_020873f0;
void func_0201c7f0(s8 *arg0) {
    u8 buf[8];
    u16 t;
    s32 base = (*arg0 + 9) * 16;
    s32 i    = base + 11;
    s32 k    = base + 15;
    s32 m    = base + 12;
    t        = data_020873f0.p[k];
    func_02051ec0(data_020873f0.p + i, buf, 8);
    func_02051ec0(buf, data_020873f0.p + m, 8);
    data_020873f0.p[i] = t;
}
