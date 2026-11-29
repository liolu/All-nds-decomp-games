/* compiler: 2.0/sp1p5 -O2,p */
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
extern int func_020294dc(void *, int);
extern int func_0200ee18(void *);
extern void func_0200ef44(void *);
extern void func_0200eed4(void *);
extern int func_0202557c(void *, void *, char *, void *);
extern unsigned char data_02037bd8[];
extern unsigned char data_0203e150[];
extern TInfo data_0203a44c;
extern Cs data_0203e0c0;
extern Cs data_0203e0e4;
extern unsigned char func_02025da0;

int func_02025e10(char *fmt, ...) {
    int r;
    if (func_020294dc(data_02037bd8, -1) >= 0) {
        return -1;
    }
    if (func_0200ee18(data_0203e150) == 0) {
        data_0203e0c0.v = data_0203a44c.cur->id;
        data_0203e0e4.v = 1;
    } else if (data_0203e0c0.v == data_0203a44c.cur->id) {
        data_0203e0e4.v = data_0203e0e4.v + 1;
    } else {
        func_0200ef44(data_0203e150);
        data_0203e0c0.v = data_0203a44c.cur->id;
        data_0203e0e4.v = 1;
    }
    r               = func_0202557c(&func_02025da0, data_02037bd8, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_0203e0e4.v = data_0203e0e4.v - 1;
    if (data_0203e0e4.v == 0) {
        func_0200eed4(data_0203e150);
    }
    return r;
}
