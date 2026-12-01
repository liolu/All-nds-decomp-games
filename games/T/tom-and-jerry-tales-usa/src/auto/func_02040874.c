typedef struct {
    int w[25];
} Blob;
typedef struct {
    int a, b, c;
} V3;
typedef struct {
    char b[64];
} Buf;
extern int data_021a7214[3];
extern int data_021a7204[];
extern Blob data_021a7220;
extern V3 data_021a7224;
extern char data_0206dbbc[];
extern char data_0206dbf0[];
extern char data_0206dc1c[];
extern char data_0206dc20[];
extern char data_0206dc28[];
extern int data_0206dba0;
int strcmp(void *, void *);
V3 *func_020415e8(void);
int func_02041c6c(int, int, int);
void func_02041618(void);
void func_02041590(void *);
void sprintf(void *, void *, int, int, void *);
void func_02040d34(void *, int, int);
void func_0204162c(int, int, int);

void func_02040874(int a, int b, int c) {
    Blob saved;
    struct {
        int p;
        void *q;
        int r;
    } args;
    V3 oldv;
    Buf buf;
    saved                     = data_021a7220;
    oldv                      = *(V3 *) &data_021a7204[4];
    *(V3 *) &data_021a7204[4] = data_021a7224;
    if (strcmp((void *) ((V3 *) data_021a7214)->b, data_0206dbbc) == 0) {
        data_021a7214[0] = (int) data_0206dc1c;
        data_021a7214[1] = (int) data_0206dbf0;
        data_021a7214[2] = 0;
        *(V3 *) &args    = *func_020415e8();
    } else {
        args.p = a;
        args.q = data_0206dbbc;
        args.r = func_02041c6c(a, b, c);
    }
    func_02041618();
    func_02041590(&args);
    sprintf(&buf, data_0206dc20, data_0206dba0, a, data_0206dc28);
    func_02040d34(&buf, b, c);
    func_0204162c(0, b, c);
    data_021a7220             = saved;
    *(V3 *) &data_021a7204[4] = oldv;
}
