/* compiler: 2.0/sp2p2 -O2,p */
/* func_02012b90 from atama-de-do-kotencotenco/src/donor/func_02012b90.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef struct Thr {
    unsigned char pad[0x6C];
    int id;
} Thr;
typedef struct TInfo {
    int w0;
    Thr *cur;
} TInfo;
typedef struct Cs {
    int w[3];
    int v;
} Cs;
extern int func_020d23b0(void *, int);
extern int func_020c233c(void *);
extern void func_020c2220(void *);
extern void func_020c22a4(void *);
extern int func_020cfc40(void *, void *, char *, void *);
extern unsigned char data_020fd460[];
extern unsigned char data_021fd274[];
extern TInfo data_021fa084;
extern Cs data_021fd1e4;
extern Cs data_021fd208;
extern unsigned char func_020d0464;
int func_020d04d4(char *fmt, ...) {
    int r;
    if (func_020d23b0(data_020fd460, -1) >= 0) {
        return -1;
    }
    if (func_020c233c(data_021fd274) == 0) {
        data_021fd1e4.v = data_021fa084.cur->id;
        data_021fd208.v = 1;
    } else if (data_021fd1e4.v == data_021fa084.cur->id) {
        data_021fd208.v = data_021fd208.v + 1;
    } else {
        func_020c2220(data_021fd274);
        data_021fd1e4.v = data_021fa084.cur->id;
        data_021fd208.v = 1;
    }
    r               = func_020cfc40(&func_020d0464, data_020fd460, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_021fd208.v = data_021fd208.v - 1;
    if (data_021fd208.v == 0) {
        func_020c22a4(data_021fd274);
    }
    return r;
}
