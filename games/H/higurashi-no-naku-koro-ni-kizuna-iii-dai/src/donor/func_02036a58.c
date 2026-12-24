/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0203f4a0 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_hdr.c (license: none), reused by
 * tools/donor_match.py */
int func_020366a8(unsigned char *p, int len, unsigned char *o0, unsigned char *o1);
int func_02036a58(unsigned char *p, int len, int *total, signed char *tbl, short *s0, short *s1) {
    unsigned char c1, c0;
    int need, off, rc, v;
    unsigned i;
    unsigned char *q, *src;
    *total = 0;
    rc     = func_020366a8(p, len, &c1, &c0);
    if (rc != 0) {
        return rc;
    }
    need = 0x18;
    need += 0x24;
    if (c1 == 4) {
        need += 0xc;
    }
    if (len < need) {
        return -1;
    }
    if ((unsigned short) (short) (((((*(unsigned short *) (p))) >> 8) & 0xff) |
                                  ((((*(unsigned short *) (p))) << 8) & 0xff00)) != 0x8000) {
        return -2;
    }
    if ((short) (((((*(short *) (p + 2))) >> 8) & 0xff) | ((((*(short *) (p + 2))) << 8) & 0xff00)) < need - 4) {
        return -1;
    }
    off = 0x14;
    if (c1 == 4) {
        off += 0xc;
    }
    q = p + off;
    v = (short) (((((*(short *) (q + 2))) >> 8) & 0xff) | ((((*(short *) (q + 2))) << 8) & 0xff00));
    off += 4;
    if (v != 0) {
        off += 0x14;
    }
    q = p + off;
    if (((q[0] << 24) | (q[1] << 16) | (q[2] << 8) | q[3]) != 0x41494e46) {
        return -2;
    }
    *total = (((((*(int *) (q + 4))) >> 24) & 0xff) | ((((*(int *) (q + 4))) >> 8) & 0xff00) |
              ((((*(int *) (q + 4))) << 8) & 0xff0000) | (((*(int *) (q + 4))) << 24));
    src    = p + (off + 8);
    i      = 8;
    do {
        unsigned char a = src[0];
        unsigned char b = src[1];
        src += 2;
        tbl[0] = a;
        tbl[1] = b;
        tbl += 2;
    } while (--i);
    *s0   = (((((*(short *) (p + 0x18 + off))) >> 8) & 0xff) | ((((*(short *) (p + 0x18 + off))) << 8) & 0xff00));
    s1[0] = (((((*(short *) (p + 0x1c + off))) >> 8) & 0xff) | ((((*(short *) (p + 0x1c + off))) << 8) & 0xff00));
    s1[1] = (((((*(short *) (p + 0x1e + off))) >> 8) & 0xff) | ((((*(short *) (p + 0x1e + off))) << 8) & 0xff00));
    return 0;
}
