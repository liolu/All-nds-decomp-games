/* compiler: 2.0/sp1p5 -O2,p */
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
extern int func_020d2248(void *, int);
extern int func_020c26cc(void *);
extern void func_020c27f8(void *);
extern void func_020c2788(void *);
extern int func_020cfad8(void *, void *, char *, void *);
extern unsigned char data_020fd518[];
extern unsigned char data_021fc7f4[];
extern TInfo data_021f9694;
extern Cs data_021fc764;
extern Cs data_021fc788;
extern unsigned char func_020d02fc;
int func_020d036c(char *fmt, ...) {
    int r;
    if (func_020d2248(data_020fd518, -1) >= 0) {
        return -1;
    }
    if (func_020c26cc(data_021fc7f4) == 0) {
        data_021fc764.v = data_021f9694.cur->id;
        data_021fc788.v = 1;
    } else if (data_021fc764.v == data_021f9694.cur->id) {
        data_021fc788.v = data_021fc788.v + 1;
    } else {
        func_020c27f8(data_021fc7f4);
        data_021fc764.v = data_021f9694.cur->id;
        data_021fc788.v = 1;
    }
    r               = func_020cfad8(&func_020d02fc, data_020fd518, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_021fc788.v = data_021fc788.v - 1;
    if (data_021fc788.v == 0) {
        func_020c2788(data_021fc7f4);
    }
    return r;
}
