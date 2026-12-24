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
extern int func_020149b4(void *, int);
extern int func_02005a78(void *);
extern void func_0200595c(void *);
extern void func_020059e0(void *);
extern int func_02010d2c(void *, void *, char *, void *);
extern unsigned char data_0207b434[];
extern unsigned char data_02084c10[];
extern TInfo data_02081a8c;
extern Cs data_02084b80;
extern Cs data_02084ba4;
extern unsigned char func_02011550;
int func_020115c0(char *fmt, ...) {
    int r;
    if (func_020149b4(data_0207b434, -1) >= 0) {
        return -1;
    }
    if (func_02005a78(data_02084c10) == 0) {
        data_02084b80.v = data_02081a8c.cur->id;
        data_02084ba4.v = 1;
    } else if (data_02084b80.v == data_02081a8c.cur->id) {
        data_02084ba4.v = data_02084ba4.v + 1;
    } else {
        func_0200595c(data_02084c10);
        data_02084b80.v = data_02081a8c.cur->id;
        data_02084ba4.v = 1;
    }
    r               = func_02010d2c(&func_02011550, data_0207b434, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_02084ba4.v = data_02084ba4.v - 1;
    if (data_02084ba4.v == 0) {
        func_020059e0(data_02084c10);
    }
    return r;
}
