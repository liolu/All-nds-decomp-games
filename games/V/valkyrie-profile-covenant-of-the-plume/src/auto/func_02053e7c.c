/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Config {
    u8 unk_00[0x11];
    u8 count; // 0x11
    u8 unk_12[0xE];
    int *defaults; // 0x20
    int *saved;    // 0x24
    u8 unk_28[0xA4];
    int *values; // 0xCC
} Config;

extern Config *data_020b8b9c;

void func_02053e7c(void) {
    int i;

    for (i = 0; i < data_020b8b9c->count; i++) {
        data_020b8b9c->values[i] = data_020b8b9c->defaults[i];
    }
}
