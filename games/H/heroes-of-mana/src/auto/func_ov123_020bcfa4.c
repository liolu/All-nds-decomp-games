/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct {
    char s[23];
} Name23;
typedef struct {
    char s[21];
} Name21;
typedef struct {
    char s[22];
} Name22;

typedef struct {
    u8 unk_00[8];
    void *back; /* 0x08 */
    void *pltt[2];
} MEMSSL;

typedef struct {
    MEMSSL *MemSsl;
    s32 unk_04;
} SetListWork;

extern SetListWork data_ov123_020e4674;
extern const Name23 data_ov123_020d809c;
extern const Name21 data_ov123_020d806c;
extern const Name22 data_ov123_020d8084;
extern char data_ov123_020ddfd0[];
extern char data_ov123_020ddfe4[];
extern char data_ov123_020ddffc[];
extern char data_ov123_020de014[];

void GX_LoadOBJPltt(const void *src, u32 offset, u32 size);
void GX_LoadBGPltt(const void *src, u32 offset, u32 size);
void func_0200be64(const void *src, u32 offset, u32 size); /* GX_LoadBG3Char */
void func_0200be04(const void *src, u32 offset, u32 size); /* GX_LoadBG2Char */
void func_0200bbc4(const void *src, u32 offset, u32 size); /* GX_LoadBG3Scr */
void func_ov123_020ae580(char *file, void (*func)(const void *, u32, u32)); /* DWCi_CMNlLoadResource */
unsigned char *func_ov123_020ae5c8(unsigned char *str);                     /* DWCi_Char */
void *func_ov123_020c887c(char *name, int head, int alignment);             /* DWCi_ARClReadEx */
void func_ov123_020c1d88(void *screen);                                     /* DWCi_SCREENlInit */
void func_ov123_020c1d40(void);                                             /* DWCi_SCREENlRenew */

static inline void SetBGPriority(volatile u16 *reg, int priority) {
    u16 v = *reg;
    *reg  = (u16) ((v & ~3) | priority);
}

/* DWC utility, settings list: loads the backgrounds and palettes */
void func_ov123_020bcfa4(void) {
    Name23 SCR_BACK  = data_ov123_020d809c;
    Name21 PLLT      = data_ov123_020d806c;
    Name22 PLLT_PUSH = data_ov123_020d8084;
    char *n;

    *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & 0x43) | 0xE18);
    func_ov123_020ae580(data_ov123_020ddfd0, GX_LoadOBJPltt);
    func_ov123_020ae580(data_ov123_020ddfe4, func_0200be64);
    func_ov123_020ae580(data_ov123_020ddffc, func_0200be04);
    func_ov123_020ae580(PLLT.s, GX_LoadBGPltt);
    func_ov123_020ae580(data_ov123_020de014, func_0200bbc4);
    n                                = (char *) func_ov123_020ae5c8((unsigned char *) SCR_BACK.s);
    data_ov123_020e4674.MemSsl->back = func_ov123_020c887c(n, 0, 4);
    func_ov123_020c1d88(data_ov123_020e4674.MemSsl->back);
    func_ov123_020c1d40();
    n                                   = (char *) func_ov123_020ae5c8((unsigned char *) PLLT.s);
    data_ov123_020e4674.MemSsl->pltt[0] = func_ov123_020c887c(n, 0, 4);
    n                                   = (char *) func_ov123_020ae5c8((unsigned char *) PLLT_PUSH.s);
    data_ov123_020e4674.MemSsl->pltt[1] = func_ov123_020c887c(n, 0, 4);
    SetBGPriority((volatile u16 *) 0x04001008, 3);
    SetBGPriority((volatile u16 *) 0x0400100A, 3);
    SetBGPriority((volatile u16 *) 0x04000008, 3);
    SetBGPriority((volatile u16 *) 0x0400000A, 2);
    SetBGPriority((volatile u16 *) 0x0400000C, 3);
    SetBGPriority((volatile u16 *) 0x0400000E, 2);
}
