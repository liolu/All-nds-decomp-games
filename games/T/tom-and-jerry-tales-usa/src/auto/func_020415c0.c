#include "m2c.h"
typedef struct {
    s32 a, b, c;
} E;
typedef struct {
    s32 a, b, c, idx;
} H;
extern H data_021a7214;
extern E data_021a7224[];
E *func_020415c0(void) {
    E *r = &data_021a7224[data_021a7214.idx];
    data_021a7214.idx--;
    return r;
}
