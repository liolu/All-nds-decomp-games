/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"
struct String {
    s32 w[4];
    String(const char *s);
    ~String();
};
extern "C" {
void func_0202a814(void *, const char *, s32, s32);
void func_0202aca8(void *, s32, s32);
void func_0202ab80(void *, s32, void *);
void func_0202aae8(void *, s32, s32);
void func_02047544(void *);
extern const char data_020962c0[];
extern const char data_020962c8[];
extern s32 data_020af420;
}
struct Cls_0202a894 {
    s32 w[56];
    Cls_0202a894(const char *n, s32 a, s32 b) { func_0202a814(this, n, a, b); }
    ~Cls_0202a894();
    void Set(s32 i, s32 v) { func_0202aae8(this, i, v); }
    void Type(s32 i, s32 v) { func_0202aca8(this, i, v); }
};
extern "C" void func_02046110() {
    s32 flag = data_020af420 == 2;
    Cls_0202a894 sp10(data_020962c0, 0, 5);
    String sp0(data_020962c8);

    sp10.Type(0, 5);
    func_0202ab80(&sp10, 0, &sp0);
    sp10.Type(1, 2);
    sp10.Set(1, flag);
    sp10.Type(2, 2);
    sp10.Set(2, 0);
    sp10.Type(3, 2);
    sp10.Set(3, 0);
    sp10.Type(4, 2);
    sp10.Set(4, 0);
    func_02047544(&sp10);
}
