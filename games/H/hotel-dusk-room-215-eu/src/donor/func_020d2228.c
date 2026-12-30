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
extern int func_020d4104(void *, int);
extern int func_020c4484(void *);
extern void func_020c45b0(void *);
extern void func_020c4540(void *);
extern int func_020d1994(void *, void *, char *, void *);
extern unsigned char data_02100500[];
extern unsigned char data_021ffcb4[];
extern TInfo data_021fcb54;
extern Cs data_021ffc24;
extern Cs data_021ffc48;
extern unsigned char func_020d21b8;
int func_020d2228(char *fmt, ...) {
    int r;
    if (func_020d4104(data_02100500, -1) >= 0) {
        return -1;
    }
    if (func_020c4484(data_021ffcb4) == 0) {
        data_021ffc24.v = data_021fcb54.cur->id;
        data_021ffc48.v = 1;
    } else if (data_021ffc24.v == data_021fcb54.cur->id) {
        data_021ffc48.v = data_021ffc48.v + 1;
    } else {
        func_020c45b0(data_021ffcb4);
        data_021ffc24.v = data_021fcb54.cur->id;
        data_021ffc48.v = 1;
    }
    r               = func_020d1994(&func_020d21b8, data_02100500, fmt, (void *) ((((unsigned int) &fmt) & ~3) + 4));
    data_021ffc48.v = data_021ffc48.v - 1;
    if (data_021ffc48.v == 0) {
        func_020c4540(data_021ffcb4);
    }
    return r;
}
