/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef struct S {
    u8 pad[0x1024];
    char buf[0x100];
    char *p;
    char *q;
    int kind;
    s16 port;
} S;
u32 func_020274a4(char *);
void func_02027588(char *, char *, int);
char *func_0202778c(char *, void *);
s16 func_020294c8(char *);
extern char data_ov123_020d7ac4[];
extern char data_ov123_020d7acc[];
extern char data_ov123_020d7ad8[];
extern char data_ov123_020d7adc[];
s32 func_ov123_0209244c(S *s, char *arg1) {
    char *a = 0;
    char *t;
    if (func_020274a4(arg1) >= 0x100U) {
        return 0;
    }
    func_02027588(s->buf, arg1, 0x100);
    if (func_020274a4(arg1) != func_020274a4(s->buf)) {
        return 0;
    }
    if (func_0202778c(s->buf, data_ov123_020d7ac4) != 0) {
        s->p    = s->buf + 7;
        s->kind = 0;
        s->port = 0x50;
    } else {
        t = func_0202778c(s->buf, data_ov123_020d7acc);
        if (t == 0) {
            return 0;
        }
        s->p    = t + 8;
        s->kind = 1;
        s->port = 0x1BB;
    }
    t = func_0202778c(s->p, data_ov123_020d7ad8);
    if (t != 0) {
        *t = 0;
        a  = t + 1;
    }
    t = func_0202778c(s->p, data_ov123_020d7adc);
    if (t == 0) {
        s->q = 0;
    } else {
        *t   = 0;
        s->q = t + 1;
    }
    if (a != 0) {
        s->port = func_020294c8(a);
    }
    return 1;
}
