/* compiler: 2.0/sp2p2  */
/* func_02028620 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02028620.cpp (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 a, b;
} P;
extern "C" {
extern void func_0201e548(void *p);
extern P data_020ab0c8;
extern void func_0201e5f8(s32 a, s32 b);
}
namespace V {
extern "C" u8 data_020ab0c8[];
}
extern "C" void func_0201e5f8(s32 a, s32 b) {
    data_020ab0c8.a = a;
    data_020ab0c8.b = b;
    func_0201e548(V::data_020ab0c8);
}
