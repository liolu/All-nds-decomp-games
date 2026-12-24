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
extern int func_020d1f5c(void *, int);
extern int func_020c23e0(void *);
extern void func_020c250c(void *);
extern void func_020c249c(void *);
extern int func_020cf7ec(void *, void *, char *, void *);
extern unsigned char data_020fd014[];
extern unsigned char data_021fc774[];
extern TInfo data_021f9614;
extern Cs data_021fc6e4;
extern Cs data_021fc708;
extern unsigned char func_020d0010;
int func_020d0080(char *fmt, ...) {
    int r;
    if (func_020d1f5c(data_020fd014, -1) >= 0) {
        return -1;
    }
    if (func_020c23e0(data_021fc774) == 0) {
        data_021fc6e4.v = data_021f9614.cur->id;
        data_021fc708.v = 1;
    } else if (data_021fc6e4.v == data_021f9614.cur->id) {
        data_021fc708.v = data_021fc708.v + 1;
    } else {
        func_020c250c(data_021fc774);
        data_021fc6e4.v = data_021f9614.cur->id;
        data_021fc708.v = 1;
    }
    r               = func_020cf7ec(&func_020d0010, data_020fd014, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_021fc708.v = data_021fc708.v - 1;
    if (data_021fc708.v == 0) {
        func_020c249c(data_021fc774);
    }
    return r;
}
