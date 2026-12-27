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
extern u16 data_022cbd3c;
extern Ctx data_022cbd18;
extern void func_02145a74(void);
extern u32 func_02145bcc(u32, u32);
extern void func_02145b80(u32, u32);
extern void func_02148d1c(void);
void func_02148c00(void) {
    if (data_022cbd3c != 0) {
        return;
    }
    data_022cbd3c     = 1;
    data_022cbd18.f0  = 0;
    data_022cbd18.f4  = 0;
    data_022cbd18.f1c = 0;
    data_022cbd18.f8  = 0;
    data_022cbd18.f0c = 0;
    func_02145a74();
    while (func_02145bcc(5, 1) == 0)
        ;
    func_02145b80(5, (u32) func_02148d1c);
}
