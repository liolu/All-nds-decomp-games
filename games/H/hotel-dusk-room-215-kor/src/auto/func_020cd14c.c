#include "m2c.h"

u32 func_020cd3ac(void *key, void *src, void *dst, u32 size);
void func_020cd074(int flag);

void func_020cd14c(u32 *code) {
    u8 key[16];
    int n;
    int i;
    u32 seed = code[1];

    for (i = 0; i < 16; i++) {
        key[i] = seed >> ((i % 4) * 8);
        if (i % 15 == 0) {
            key[i] ^= 0xff;
        }
    }
    while (*code != seed) {
        code--;
    }
    for (n = 0; code[n + 1] != seed; n++) {
    }
    if (n != 0) {
        func_020cd3ac(key, code + 1, code + 1, n * 4);
    }
    func_020cd074(0);
}
