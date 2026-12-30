#include "m2c.h"

typedef struct DGTHash1Context {
    u32 state[4];
    u32 bitsLo;
    u32 bitsHi;
} DGTHash1Context;

void DGT_Hash1Reset(DGTHash1Context *context) {
    context->state[0] = 0x67452301;
    context->state[1] = 0xEFCDAB89;
    context->state[2] = 0x98BADCFE;
    context->state[3] = 0x10325476;
    context->bitsLo   = 0;
    context->bitsHi   = 0;
}
