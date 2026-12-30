/* compiler: 1.2/sp3  */
/* func_02021b8c from atama-de-do-kotencotenco/src/donor/func_02021b8c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1c];
    u32 ch;
} Q;
typedef struct {
    u8 pad[4];
    Q *q;
    u8 pad2[0x24];
    u8 b2c;
    u8 pad4[2];
    u8 b2f;
    s32 tag;
    u8 pad5[8];
    u8 trk;
} P;
extern void func_020c46a4(u32);
extern void func_020c45c0(u32, u32, u32);
extern void func_020b7f90(void *);
extern s32 func_020c49dc(void);
void func_020b80b8(P *p) {
    Q *q = p->q;
    func_020c46a4(p->trk);
    if (q->ch != 0) {
        func_020c45c0(p->trk, 0xffff, q->ch);
    }
    func_020b7f90(p);
    p->tag = func_020c49dc();
    p->b2f = 1;
    p->b2c = 1;
}
