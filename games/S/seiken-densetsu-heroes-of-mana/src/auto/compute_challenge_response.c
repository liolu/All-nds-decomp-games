#include "m2c.h"

char *strcpy(char *, const char *);
s32 strlen(s8 *);
void gs_encrypt(u8 *, s32, char *, s32);
void gs_encode(char *, s32, u8 *);

void compute_challenge_response(u8 *a, u8 *b, s8 *c, s32 n) {
    char buf[0x48];
    s32 len;
    s32 k;
    if (n < 1) {
        return;
    }
    if (n > 0x41) {
        return;
    }
    k = n - 1;
    if (c[(u32) (n - 1)] != 0) {
        return;
    }
    strcpy(buf, (char *) c);
    len = strlen((s8 *) (a + 0x44));
    gs_encrypt(a + 0x44, len, buf, n - 1);
    gs_encode(buf, n - 1, b + *(s32 *) (b + 0x800));
    *(s32 *) (b + 0x800) = *(s32 *) (b + 0x800) + (strlen((s8 *) (b + *(s32 *) (b + 0x800))) + 1);
}
