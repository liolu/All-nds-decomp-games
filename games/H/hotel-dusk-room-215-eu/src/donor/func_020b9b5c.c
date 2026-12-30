/* compiler: 1.2/sp3  */
/* func_020218b4 from atama-de-do-kotencotenco/src/donor/func_020218b4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
extern u8 data_021fb1d8[];
extern u8 data_021fb1cc[];
extern void func_020b91f0(void *, void *);
extern void func_020b9328(void *, void *);
typedef struct Seq {
    u32 *a;
    u8 *owner;
    u32 *c;
    u8 pad[0x20];
    u8 state;
} Seq;
void func_020b9b5c(Seq *p) {
    u8 *owner;
    if (p->a != ((void *) 0)) {
        *p->a = 0;
        p->a  = ((void *) 0);
    }
    owner = p->owner;
    func_020b91f0(owner, p);
    p->owner = ((void *) 0);
    if (p->c != ((void *) 0)) {
        func_020b9328(owner + 0xc, p->c);
        p->c[3] = 0;
        p->c    = ((void *) 0);
    }
    func_020b91f0(data_021fb1d8, p);
    func_020b9328(data_021fb1cc, p);
    p->state = 0;
}
