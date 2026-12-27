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
extern u16 data_022ef27c;
extern Ctx data_022ef280;
extern void func_0214e7a4(void);
extern u32 func_0214e988(u32, u32);
extern void func_0214e9b0(u32, u32);
extern void func_02151f00(void);
void func_0215255c(void) {
    if (data_022ef27c != 0) {
        return;
    }
    data_022ef27c     = 1;
    data_022ef280.f0  = 0;
    data_022ef280.f4  = 0;
    data_022ef280.f1c = 0;
    data_022ef280.f8  = 0;
    data_022ef280.f0c = 0;
    func_0214e7a4();
    while (func_0214e988(5, 1) == 0)
        ;
    func_0214e9b0(5, (u32) func_02151f00);
}
