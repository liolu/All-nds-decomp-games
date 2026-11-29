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
extern int func_02026c60(void *, int);
extern int func_0200e6dc(void *);
extern void func_0200e5c0(void *);
extern void func_0200e644(void *);
extern int func_02022d00(void *, void *, char *, void *);
extern unsigned char data_02035d50[];
extern unsigned char data_02041dd0[];
extern TInfo data_02038660;
extern Cs data_02041d40;
extern Cs data_02041d64;
extern unsigned char func_02023524;

int func_02023594(char *fmt, ...) {
    int r;
    if (func_02026c60(data_02035d50, -1) >= 0) {
        return -1;
    }
    if (func_0200e6dc(data_02041dd0) == 0) {
        data_02041d40.v = data_02038660.cur->id;
        data_02041d64.v = 1;
    } else if (data_02041d40.v == data_02038660.cur->id) {
        data_02041d64.v = data_02041d64.v + 1;
    } else {
        func_0200e5c0(data_02041dd0);
        data_02041d40.v = data_02038660.cur->id;
        data_02041d64.v = 1;
    }
    r               = func_02022d00(&func_02023524, data_02035d50, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_02041d64.v = data_02041d64.v - 1;
    if (data_02041d64.v == 0) {
        func_0200e644(data_02041dd0);
    }
    return r;
}
