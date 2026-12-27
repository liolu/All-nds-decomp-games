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
extern u16 data_022c113c;
extern Ctx data_022c1118;
extern void func_0213b4a4(void);
extern u32 func_0213b5fc(u32, u32);
extern void func_0213b5b0(u32, u32);
extern void func_0213e74c(void);
void func_0213e630(void) {
    if (data_022c113c != 0) {
        return;
    }
    data_022c113c     = 1;
    data_022c1118.f0  = 0;
    data_022c1118.f4  = 0;
    data_022c1118.f1c = 0;
    data_022c1118.f8  = 0;
    data_022c1118.f0c = 0;
    func_0213b4a4();
    while (func_0213b5fc(5, 1) == 0)
        ;
    func_0213b5b0(5, (u32) func_0213e74c);
}
