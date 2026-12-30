/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef struct Dst {
    int f0;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    u32 f14;
    void *f18;
    void *f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
} Dst;
typedef struct Src {
    int p0;
    int p4;
    int p8;
    int pc;
    u32 p10;
    u32 p14;
    u32 p18;
    u32 p1c;
    u32 p20;
    int p24;
    int p28;
    int p2c;
    int p30;
} Src;
extern Dst sSocStartupConfig;
extern int sSocFree;
extern int sSocAlloc;
extern void FreeFunc_SOCL(void);
extern void AllocFunc_SOCL(void);
extern void SOCL_Startup(Dst *);
void SOC_Startup(Src *config) {
    sSocStartupConfig.f0 = (config->pc == 1) ? 1 : 0;
    sSocStartupConfig.f4 = ((config->p10 >> 24) & 0xff) | ((config->p10 >> 8) & 0xff00) | ((config->p10 << 8) & 0xff0000) |
                           ((config->p10 << 24) & 0xff000000);
    sSocStartupConfig.f8 = ((config->p14 >> 24) & 0xff) | ((config->p14 >> 8) & 0xff00) | ((config->p14 << 8) & 0xff0000) |
                           ((config->p14 << 24) & 0xff000000);
    sSocStartupConfig.fc = ((config->p18 >> 24) & 0xff) | ((config->p18 >> 8) & 0xff00) | ((config->p18 << 8) & 0xff0000) |
                           ((config->p18 << 24) & 0xff000000);
    sSocStartupConfig.f10 = ((config->p1c >> 24) & 0xff) | ((config->p1c >> 8) & 0xff00) | ((config->p1c << 8) & 0xff0000) |
                            ((config->p1c << 24) & 0xff000000);
    sSocStartupConfig.f14 = ((config->p20 >> 24) & 0xff) | ((config->p20 >> 8) & 0xff00) | ((config->p20 << 8) & 0xff0000) |
                            ((config->p20 << 24) & 0xff000000);
    sSocStartupConfig.f18 = AllocFunc_SOCL;
    sSocStartupConfig.f1c = FreeFunc_SOCL;
    sSocAlloc             = config->p4;
    sSocFree              = config->p8;
    sSocStartupConfig.f20 = 0x40;
    sSocStartupConfig.f30 = config->p2c;
    sSocStartupConfig.f34 = config->p30;
    SOCL_Startup(&sSocStartupConfig);
}
