/* compiler: 2.0/sp1p5 */
typedef unsigned char u8;
typedef unsigned short u16;
struct Req {
    void *tbl;
    int b;
    int c;
    Req(void *t, int x, int y) :
        tbl(t),
        b(x),
        c(y) {}
};
struct Res {
    int a;
    int b;
    void *buf;
    int d;
};
struct Pos {
    u16 a;
    u8 b;
    u8 c;
    u16 d;
    u8 e;
    u8 f;
};
struct VO {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void apply(Res *);
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual Pos getPos();
};
struct Obj : VO {
    char pad[0x580];
    int x584;
    int x588;
    Pos pos;
};
extern "C" {
extern char data_ov123_020de8d8[];
void WifiSetupStream_InitReader(Res *r, Req *q);
void MSL_OperatorDeleteArray(void *p);

int WifiSetupProfile_ParseBuffer(Obj *o) {
    Res res;
    Req req(data_ov123_020de8d8, o->x588, o->x584);
    WifiSetupStream_InitReader(&res, &req);
    o->apply(&res);
    o->pos = o->getPos();
    MSL_OperatorDeleteArray(res.buf);
    return 1;
}
}
