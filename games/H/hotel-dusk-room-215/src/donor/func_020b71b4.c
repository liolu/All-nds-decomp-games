/* compiler: 1.2/sp3  */
/* func_02024030 from atama-de-do-kotencotenco/src/donor/func_02024030.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef struct L {
    s32 head;
    s32 tail;
    u16 cnt;
    u16 off;
} L;
extern void func_020b7284(L *l, s32 n);
extern void func_020b7228(L *l, s32 n);
void func_020b71b4(L *l, s32 prev, s32 n) {
    if (prev == 0) {
        func_020b7284(l, n);
        return;
    }
    if (prev == l->head) {
        func_020b7228(l, n);
        return;
    }
    {
        s32 off                  = l->off;
        s32 *np                  = (s32 *) (n + off);
        s32 nx                   = *(s32 *) (prev + off);
        *np                      = nx;
        np[1]                    = prev;
        *(s32 *) (nx + off + 4)  = n;
        *(s32 *) (prev + l->off) = n;
        {
            u16 *c = &l->cnt;
            *c     = *c + 1;
        }
    }
}
