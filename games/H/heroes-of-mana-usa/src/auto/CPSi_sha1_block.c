/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void Sha1GetBigEndian(u32 *dst, const void *src, u32 len);
u32 CPSi_Sha1_ExpandWord(s32 i, u32 *w);

void CPSi_sha1_block(u32 *ctx, const void *data) {
    u32 W[16];
    u32 a, b, c, d, e;
    s32 i, n;

    a = ctx[0];
    b = ctx[1];
    c = ctx[2];
    d = ctx[3];
    e = ctx[4];
    Sha1GetBigEndian(W, data, 0x40);

    for (i = 0, n = 0; n < 3; n++) {
        e += W[i] + ((((a << 5) | (a >> 27))) + (d ^ (b & (c ^ d)))) + 0x5A827999;
        b = (b << 30) | (b >> 2);
        d += W[(u32) (i + 1)] + ((((e << 5) | (e >> 27))) + (c ^ (a & (b ^ c)))) + 0x5A827999;
        a = (a << 30) | (a >> 2);
        c += W[(u32) (i + 2)] + ((((d << 5) | (d >> 27))) + (b ^ (e & (a ^ b)))) + 0x5A827999;
        e = (e << 30) | (e >> 2);
        b += W[(u32) (i + 3)] + ((((c << 5) | (c >> 27))) + (a ^ (d & (e ^ a)))) + 0x5A827999;
        d = (d << 30) | (d >> 2);
        a += W[(u32) (i + 4)] + ((((b << 5) | (b >> 27))) + (e ^ (c & (d ^ e)))) + 0x5A827999;
        c = (c << 30) | (c >> 2);
        i += 5;
    }
    e += W[15] + ((((a << 5) | (a >> 27))) + (d ^ (b & (c ^ d)))) + 0x5A827999;
    b = (b << 30) | (b >> 2);
    d += CPSi_Sha1_ExpandWord(0, W) + ((((e << 5) | (e >> 27))) + (c ^ (a & (b ^ c)))) + 0x5A827999;
    a = (a << 30) | (a >> 2);
    c += CPSi_Sha1_ExpandWord(1, W) + ((((d << 5) | (d >> 27))) + (b ^ (e & (a ^ b)))) + 0x5A827999;
    e = (e << 30) | (e >> 2);
    b += CPSi_Sha1_ExpandWord(2, W) + ((((c << 5) | (c >> 27))) + (a ^ (d & (e ^ a)))) + 0x5A827999;
    d = (d << 30) | (d >> 2);
    a += CPSi_Sha1_ExpandWord(3, W) + ((((b << 5) | (b >> 27))) + (e ^ (c & (d ^ e)))) + 0x5A827999;
    c = (c << 30) | (c >> 2);
    i = 4;
    for (n = 0; n < 4; n++) {
        e += CPSi_Sha1_ExpandWord(i, W) + ((((a << 5) | (a >> 27))) + (b ^ c ^ d)) + 0x6ED9EBA1;
        b = (b << 30) | (b >> 2);
        d += CPSi_Sha1_ExpandWord(i + 1, W) + ((((e << 5) | (e >> 27))) + (a ^ b ^ c)) + 0x6ED9EBA1;
        a = (a << 30) | (a >> 2);
        i = (i + 2) & 0xF;
        c += CPSi_Sha1_ExpandWord(i, W) + ((((d << 5) | (d >> 27))) + (e ^ a ^ b)) + 0x6ED9EBA1;
        e = (e << 30) | (e >> 2);
        b += CPSi_Sha1_ExpandWord(i + 1, W) + ((((c << 5) | (c >> 27))) + (d ^ e ^ a)) + 0x6ED9EBA1;
        d = (d << 30) | (d >> 2);
        a += CPSi_Sha1_ExpandWord(i + 2, W) + ((((b << 5) | (b >> 27))) + (c ^ d ^ e)) + 0x6ED9EBA1;
        c = (c << 30) | (c >> 2);
        i += 3;
    }
    for (n = 0; n < 4; n++) {
        e += CPSi_Sha1_ExpandWord(i, W) + ((((a << 5) | (a >> 27))) + ((b & (c | d)) | (c & d))) + 0x8F1BBCDC;
        b = (b << 30) | (b >> 2);
        d += CPSi_Sha1_ExpandWord(i + 1, W) + ((((e << 5) | (e >> 27))) + ((a & (b | c)) | (b & c))) + 0x8F1BBCDC;
        a = (a << 30) | (a >> 2);
        c += CPSi_Sha1_ExpandWord(i + 2, W) + ((((d << 5) | (d >> 27))) + ((e & (a | b)) | (a & b))) + 0x8F1BBCDC;
        e = (e << 30) | (e >> 2);
        i = (i + 3) & 0xF;
        b += CPSi_Sha1_ExpandWord(i, W) + ((((c << 5) | (c >> 27))) + ((d & (e | a)) | (e & a))) + 0x8F1BBCDC;
        d = (d << 30) | (d >> 2);
        a += CPSi_Sha1_ExpandWord(i + 1, W) + ((((b << 5) | (b >> 27))) + ((c & (d | e)) | (d & e))) + 0x8F1BBCDC;
        c = (c << 30) | (c >> 2);
        i += 2;
    }
    for (n = 0; n < 4; n++) {
        e += CPSi_Sha1_ExpandWord(i, W) + ((((a << 5) | (a >> 27))) + (b ^ c ^ d)) + 0xCA62C1D6;
        b = (b << 30) | (b >> 2);
        d += CPSi_Sha1_ExpandWord(i + 1, W) + ((((e << 5) | (e >> 27))) + (a ^ b ^ c)) + 0xCA62C1D6;
        a = (a << 30) | (a >> 2);
        c += CPSi_Sha1_ExpandWord(i + 2, W) + ((((d << 5) | (d >> 27))) + (e ^ a ^ b)) + 0xCA62C1D6;
        e = (e << 30) | (e >> 2);
        b += CPSi_Sha1_ExpandWord(i + 3, W) + ((((c << 5) | (c >> 27))) + (d ^ e ^ a)) + 0xCA62C1D6;
        d = (d << 30) | (d >> 2);
        i = (i + 4) & 0xF;
        a += CPSi_Sha1_ExpandWord(i, W) + ((((b << 5) | (b >> 27))) + (c ^ d ^ e)) + 0xCA62C1D6;
        c = (c << 30) | (c >> 2);
        i += 1;
    }
    ctx[0] += a;
    ctx[1] += b;
    ctx[2] += c;
    ctx[3] += d;
    ctx[4] += e;
}
