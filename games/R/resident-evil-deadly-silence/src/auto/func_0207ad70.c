/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 type;
    void *data;
} Shape;

s32 func_0207ab34(void *, void *);
s32 func_0207ab6c(void *, void *);
s32 func_0207abb0(void *, void *);
s32 func_0207abb8(void *, void *);

s32 func_0207ad70(Shape *a, Shape *b) {
    s32 result = -1;

    switch ((a->type << 4) | b->type) {
        case 0x77:
            result = func_0207ab6c(a->data, b->data);
            break;
        case 0x17:
            result = func_0207ab34(a->data, b->data);
            break;
        case 0x71:
            result = func_0207ab34(b->data, a->data);
            break;
        case 0x74:
            result = func_0207abb0(a->data, b->data);
            break;
        case 0x14:
            result = func_0207abb8(a->data, b->data);
            break;
    }
    return result;
}
