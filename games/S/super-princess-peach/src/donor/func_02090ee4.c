/* compiler: 1.2/sp2p3  */
/* func_02052598 from children-of-mana/src/auto/func_02052598.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
extern void func_02091664(void *);
extern void func_020914bc(void *, void *, int);
extern void func_020915a8(void *, void *);
void func_02090ee4(void *out, void *msg, int msglen, u8 *key, int keylen) {
    u8 ipad[0x40];
    u8 opad[0x40];
    u8 digest[0x14];
    u8 ctx[0x68];
    u8 *dg;
    u8 *p;
    u8 *q;
    u8 *r;
    int i;

    dg = digest;
    if (out == 0) {
        return;
    }
    if (msg == 0) {
        return;
    }
    if (msglen == 0) {
        return;
    }
    if (key == 0) {
        return;
    }
    if (keylen == 0) {
        return;
    }
    if (keylen > 0x40) {
        func_02091664(ctx);
        func_020914bc(ctx, key, keylen);
        func_020915a8(ctx, dg);
        keylen = 0x14;
        key    = dg;
    }
    i = 0;
    if (keylen > 0) {
        p = ipad;
        q = opad;
        do {
            i++;
            *p   = *key ^ 0x36;
            *q++ = *key++ ^ 0x5c;
            p++;
        } while (i < keylen);
    }
    if (i < 0x40) {
        r = ipad + i;
        q = opad + i;
        do {
            *r = 0x36;
            i++;
            *q = 0x5c;
            r++;
            q++;
        } while (i < 0x40);
    }
    func_02091664(ctx);
    func_020914bc(ctx, ipad, 0x40);
    func_020914bc(ctx, msg, msglen);
    func_020915a8(ctx, dg);
    func_02091664(ctx);
    func_020914bc(ctx, opad, 0x40);
    func_020914bc(ctx, dg, 0x14);
    func_020915a8(ctx, out);
}
