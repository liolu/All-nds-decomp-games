/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202cb38 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0202cb38.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
} Ctx;
extern u16 data_022c8e7c;
extern Ctx data_022c8e58;
extern void func_02142d1c(void);
extern u32 func_02142e74(u32, u32);
extern void func_02142e28(u32, u32);
extern void func_02145fc4(void);
void func_02145ea8(void) {
    if (data_022c8e7c != 0) {
        return;
    }
    data_022c8e7c     = 1;
    data_022c8e58.f0  = 0;
    data_022c8e58.f4  = 0;
    data_022c8e58.f1c = 0;
    data_022c8e58.f8  = 0;
    data_022c8e58.f0c = 0;
    func_02142d1c();
    while (func_02142e74(5, 1) == 0)
        ;
    func_02142e28(5, (u32) func_02145fc4);
}
