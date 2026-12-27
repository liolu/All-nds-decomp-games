/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 pad;
    u16 f : 1;
    u16 r : 15;
    u8 rest[0x24];
} E;
typedef struct {
    u8 pad[0x52a4];
    E e[1];
} G;
extern G *data_021cf9ac;
static inline E *Get(s32 i) {
    return &data_021cf9ac->e[i - 1];
}
void func_020a2c9c(s32 *a) {
    Get(*a)->f = 0;
}
