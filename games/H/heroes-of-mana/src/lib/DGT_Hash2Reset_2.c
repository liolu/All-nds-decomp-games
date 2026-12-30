#include "m2c.h"

typedef struct DGTHash2Context {
    u32 state[5];
    u32 bitsLo;
    u32 bitsHi;
    s32 bufferedSize;
} DGTHash2Context;

void DGT_Hash2Reset(DGTHash2Context *context) {
    context->state[0]     = 0x67452301;
    context->state[1]     = 0xEFCDAB89;
    context->state[2]     = 0x98BADCFE;
    context->state[3]     = 0x10325476;
    context->state[4]     = 0xC3D2E1F0;
    context->bitsLo       = 0;
    context->bitsHi       = 0;
    context->bufferedSize = 0;
}
