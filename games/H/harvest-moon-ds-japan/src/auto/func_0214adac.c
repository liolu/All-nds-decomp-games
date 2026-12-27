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
extern u16 data_022c405c;
extern Ctx data_022c4060;
extern void func_02146fec(void);
extern u32 func_021471d0(u32, u32);
extern void func_021471f8(u32, u32);
extern void func_0214a750(void);
void func_0214adac(void) {
    if (data_022c405c != 0) {
        return;
    }
    data_022c405c     = 1;
    data_022c4060.f0  = 0;
    data_022c4060.f4  = 0;
    data_022c4060.f1c = 0;
    data_022c4060.f8  = 0;
    data_022c4060.f0c = 0;
    func_02146fec();
    while (func_021471d0(5, 1) == 0)
        ;
    func_021471f8(5, (u32) func_0214a750);
}
