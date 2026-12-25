/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StmInit from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_stm.c (license: none), reused by tools/donor_match.py
 */
typedef struct StmIO {
    struct StmIOVt *vt;
} StmIO;
struct StmIOVt {
    int v[9];
    int (*get)(StmIO *, int);
};
typedef struct Stm {
    signed char used;
    signed char state;
    signed char s2;
    signed char s3;
    StmIO *io;
    void *h8;

    int c;
    long long size;
    int sectors;
    int i1c, i20, i24;
    int i28, i2c, i30, i34, i38, i3c, i40, i44;
    signed char b48, b49, b4a, b4b, b4c, b4d;
    short pad4e;
    int i50, i54, i58, i5c, i60;
} Stm;
extern void func_0203ce00(void);
extern void func_0203ce0c(void);
void func_0203bffc(Stm *s, void *h, int c, int size, StmIO *io) {
    func_0203ce00();
    s->state   = 1;
    s->s2      = 0;
    s->io      = io;
    s->h8      = h;
    s->c       = c;
    s->size    = size;
    s->sectors = size / 2048 + (size % 2048 > 0);
    s->i30     = 64;
    s->i5c     = 0;
    s->i60     = 0xfffff;
    s->i34     = s->sectors;
    if (s->io != 0) {
        int a  = io->vt->get(io, 0);
        int b  = io->vt->get(io, 1);
        int t  = a + b;
        s->i44 = t;
        s->i1c = t;
        s->i20 = t;
    }
    s->b48  = 0;
    s->used = 1;
    func_0203ce0c();
}
