/* compiler: 2.0/sp2p2  */
/* func_020310d4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020310d4.cpp (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef long long s64;
struct Stream {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void start(int arg1, int arg2, s64 offset, int arg4, int arg5, s32 *err);
};
extern "C" {
void func_020524ac(Stream *self, int arg1, int arg2, s32 *err) {
    self->start(arg1, arg2, 0, 0, 0, err);
}
}
