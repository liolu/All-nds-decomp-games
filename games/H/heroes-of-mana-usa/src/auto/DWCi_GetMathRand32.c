/* compiler: 1.2/sp3 */
typedef unsigned long long u64;
typedef unsigned int u32;
typedef struct {
    u64 s;
    u64 m;
    u64 a;
} Rng;
extern void OS_GetMacAddress(u64 *);
extern u64 OS_GetTick(void);
extern Rng sDwcRandContext;

u32 DWCi_GetMathRand32(u32 max) {
    u64 mac;
    u64 t;
    if (sDwcRandContext.s == 0 && sDwcRandContext.m == 0 && sDwcRandContext.a == 0) {
        OS_GetMacAddress(&mac);
        t                 = OS_GetTick();
        mac               = ((mac >> 24) & 0xFFFFFF) | (t << 24);
        sDwcRandContext.s = mac;
        sDwcRandContext.m = 0x5D588B656C078965ULL;
        sDwcRandContext.a = 0x269EC3;
    }
    sDwcRandContext.s = sDwcRandContext.m * sDwcRandContext.s + sDwcRandContext.a;
    if (max == 0) {
        return (u32) (sDwcRandContext.s >> 32);
    }
    return (u32) (((sDwcRandContext.s >> 32) * max) >> 32);
}
