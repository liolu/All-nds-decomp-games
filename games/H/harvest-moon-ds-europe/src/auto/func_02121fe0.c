#include "m2c.h"
typedef struct G {
    u8 unk_0[0x8e60];
    u8 unk_8E5C;
} G;
extern G *data_021c0e20;
void func_02121fe0(u16 *out, u32 n, s32 width) {
    u16 buf[10];
    s32 cnt = 0;
    do {
        buf[cnt] = n % 10;
        n /= 10;
        cnt++;
    } while (n != 0);
    while (width > cnt) {
        width--;
        *out++ = 1;
    }
    while (cnt > 0) {
        cnt--;
        *out++ = buf[cnt] + (data_021c0e20->unk_8E5C ? 0x27 : 0x20);
    }
}
