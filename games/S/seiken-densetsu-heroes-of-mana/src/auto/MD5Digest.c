#include "m2c.h"

s32 MD5Final(s32 *, s32 *);
s32 MD5Update(s32 *, s32, s32);
s32 MD5Init(s32 *);
s32 MD5Print(s32 *, s32);

void MD5Digest(s32 input, s32 len, s32 output) {
    u8 digest[0x10];
    u8 context[0x58];

    MD5Init(context);
    MD5Update(context, input, len);
    MD5Final(digest, context);
    MD5Print(digest, output);
}
