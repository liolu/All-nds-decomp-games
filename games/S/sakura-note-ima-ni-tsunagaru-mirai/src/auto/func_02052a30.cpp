/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN4FileD1Ev */
#include "m2c.h"
extern "C" {
void _ZN4FileC1Ev(void *);
s32 func_0202d114(void *, s32);
s32 func_0202d25c(void *);
void func_0202d1a0(void *);
void _ZN4FileD1Ev(void *);
}
struct File { s32 w[8]; File() { _ZN4FileC1Ev(this); } ~File() { _ZN4FileD1Ev(this); }
  int Open(s32 n) { return func_0202d114(this, n); } s32 Size() { return func_0202d25c(this); } void Close() { func_0202d1a0(this); } };
static inline s32 Get(File &f, s32 n) { if (f.Open(n)) { s32 s = f.Size(); return s; } return 0; }
extern "C" s32 func_02052a30(s32 arg0, s32 arg1) {
    File f;
    s32 r = Get(f, arg1);

    f.Close();
    return r;
}
