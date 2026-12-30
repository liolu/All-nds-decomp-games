#include "m2c.h"
struct VA {
    virtual void f0(void *);
    virtual void f1(void *);
    virtual void f2(void *);
    virtual void f3(void *);
    virtual void f4(void *);
    virtual void f5(void *);
};
typedef struct {
    void *a;
    s32 b;
    s32 c;
} S;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} O;
extern "C" {
extern u8 data_ov123_020de8b8[];
void WifiSetupStream_InitReader(O *, S *);
void MSL_OperatorDeleteArray(s32);
s32 WifiSetupMessages_ParseBuffer(u8 *obj0);
}
s32 WifiSetupMessages_ParseBuffer(u8 *obj0) {
    O o;
    S s;
    s32 c = *(s32 *) (obj0 + 0x181c);
    s32 b = *(s32 *) (obj0 + 0x1820);
    s.a   = data_ov123_020de8b8;
    s.b   = b;
    s.c   = c;
    WifiSetupStream_InitReader(&o, &s);
    ((VA *) obj0)->f5(&o);
    MSL_OperatorDeleteArray(o.c);
    return 1;
}
