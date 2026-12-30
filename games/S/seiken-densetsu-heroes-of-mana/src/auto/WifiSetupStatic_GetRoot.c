typedef unsigned int u32;
typedef struct S {
    u32 flag;
    u32 a;
    u32 b;
    u32 c;
} S;
extern S sStaticRootInit;
extern u32 sStaticRoot;
u32 *WifiSetupStatic_GetRoot(void) {
    if (!(sStaticRootInit.flag & 1)) {
        sStaticRootInit.a = 0;
        sStaticRootInit.b = 0;
        sStaticRootInit.c = 0;
        sStaticRootInit.flag |= 1;
    }
    return &sStaticRoot;
}
