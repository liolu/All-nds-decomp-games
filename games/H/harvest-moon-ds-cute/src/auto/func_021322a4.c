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
extern u16 data_022d28bc;
extern Ctx data_022d2898;
extern void func_0212efb0(void);
extern u32 func_0212f108(u32, u32);
extern void func_0212f0bc(u32, u32);
extern void func_021323c0(void);
void func_021322a4(void) {
    if (data_022d28bc != 0) {
        return;
    }
    data_022d28bc     = 1;
    data_022d2898.f0  = 0;
    data_022d2898.f4  = 0;
    data_022d2898.f1c = 0;
    data_022d2898.f8  = 0;
    data_022d2898.f0c = 0;
    func_0212efb0();
    while (func_0212f108(5, 1) == 0)
        ;
    func_0212f0bc(5, (u32) func_021323c0);
}
