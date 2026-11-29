/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef struct Cfg {
    int a0;
    char pad[0x14];
    int a18, a1c;
    int pad20;
    int a24, a28, a2c, a30;
    u32 a34;
} Cfg0;
typedef struct Cf {
    int a0;
    char pad[0x14];
    int a18, a1c;
    int pad20;
    int a24, a28, a2c, a30;
    u32 a34;
} Cf;
typedef struct Out {
    int a0, a4, a8;
    void *ac;
    void *a10;
    int a14, a18, a1c, a20, a24, a28, a2c;
} Out;
typedef struct Hd {
    char pad[0x18];
    int (*f18)(int);
} Hd;
extern Hd *data_ov123_020dbee0;
extern char data_ov123_020d5100[];
extern int data_ov123_020da700;
extern int data_ov123_020dbee4, data_ov123_020dbee8, data_ov123_020dbeec;
extern Out data_ov123_020dbef4;
extern char func_ov123_0206bcbc, func_ov123_0206c840, func_ov123_0206c864, func_ov123_0206c87c, func_ov123_0206e94c;
extern void func_02010f74(void *, int, int);
extern void func_ov123_0206c2e8(int);
extern void func_ov123_02065130(void *);
extern void func_ov123_0206c384(void *);
extern void func_ov123_0206c3f4(void *);

void func_ov123_0206c8f8(void) {
    Out *o = &data_ov123_020dbef4;
    Cf *c  = (Cf *) data_ov123_020dbee0;
    int r0, r2;
    u32 ip;
    func_02010f74(o, 0, 0x30);
    o->a4  = c->a18;
    o->a8  = c->a1c;
    o->a10 = &func_ov123_0206c840;
    o->a14 = 0;
    o->a18 = 0;
    o->a2c = data_ov123_020dbee4;
    r0     = c->a24;
    if (r0 != 0) {
        o->a20 = r0;
    } else {
        o->a20 = 0x4000;
    }
    r0 = c->a28;
    if (r0 != 0) {
        o->a1c = r0;
    } else {
        o->a1c = data_ov123_020dbee0->f18(o->a20);
    }
    r0 = c->a30;
    ip = c->a34;
    if (r0 == 0) {
        r0 = 0x240;
    }
    if (ip == 0) {
        ip = 0x10c0;
    }
    o->a24                               = r0 - 0x28;
    *(short *) (data_ov123_020d5100 + 2) = ip;
    *(short *) (data_ov123_020d5100 + 4) = (int) ip / 2;
    data_ov123_020da700                  = 0;
    if (c->a0 != 0) {
        data_ov123_020dbeec = 1;
        o->a0               = 0;
        o->ac               = &func_ov123_0206c864;
        o->a28              = data_ov123_020dbee8;
    } else {
        data_ov123_020dbeec = 0;
        o->a0               = 1;
        o->ac               = &func_ov123_0206c87c;
    }
    r2 = c->a2c;
    if (r2 == 0) {
        r2 = 0xb;
    }
    func_ov123_0206c2e8(r2);
    func_ov123_02065130(&func_ov123_0206bcbc);
    func_ov123_0206c384(&func_ov123_0206e94c);
    func_ov123_0206c3f4(o);
}
