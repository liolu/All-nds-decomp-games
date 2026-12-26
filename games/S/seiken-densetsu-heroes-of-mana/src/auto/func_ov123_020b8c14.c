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

extern SetListWork data_ov123_020dfb34;
extern const Name23 data_ov123_020d391c;
extern const Name21 data_ov123_020d38ec;
extern const Name22 data_ov123_020d3904;
extern char data_ov123_020d9830[];
extern char data_ov123_020d9844[];
extern char data_ov123_020d985c[];
extern char data_ov123_020d9874[];

void GX_LoadOBJPltt(const void *src, u32 offset, u32 size);
void GX_LoadBGPltt(const void *src, u32 offset, u32 size);
void func_0200be4c(const void *src, u32 offset, u32 size); /* GX_LoadBG3Char */
void func_0200beb4(const void *src, u32 offset, u32 size); /* GX_LoadBG2Char */
void func_0200c124(const void *src, u32 offset, u32 size); /* GX_LoadBG3Scr */
void func_ov123_020aa254(char *file, void (*func)(const void *, u32, u32)); /* DWCi_CMNlLoadResource */
unsigned char *func_ov123_020aa29c(unsigned char *str);                     /* DWCi_Char */
void *func_ov123_020c44b8(char *name, int head, int alignment);             /* DWCi_ARClReadEx */
void func_ov123_020bd9f8(void *screen);                                     /* DWCi_SCREENlInit */
void func_ov123_020bd9b0(void);                                             /* DWCi_SCREENlRenew */

static inline void SetBGPriority(volatile u16 *reg, int priority) {
    u16 v = *reg;
    *reg  = (u16) ((v & ~3) | priority);
}

/* DWC utility, settings list: loads the backgrounds and palettes */
void func_ov123_020b8c14(void) {
    Name23 SCR_BACK  = data_ov123_020d391c;
    Name21 PLLT      = data_ov123_020d38ec;
    Name22 PLLT_PUSH = data_ov123_020d3904;
    char *n;

    *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & 0x43) | 0xE18);
    func_ov123_020aa254(data_ov123_020d9830, GX_LoadOBJPltt);
    func_ov123_020aa254(data_ov123_020d9844, func_0200be4c);
    func_ov123_020aa254(data_ov123_020d985c, func_0200beb4);
    func_ov123_020aa254(PLLT.s, GX_LoadBGPltt);
    func_ov123_020aa254(data_ov123_020d9874, func_0200c124);
    n                                = (char *) func_ov123_020aa29c((unsigned char *) SCR_BACK.s);
    data_ov123_020dfb34.MemSsl->back = func_ov123_020c44b8(n, 0, 4);
    func_ov123_020bd9f8(data_ov123_020dfb34.MemSsl->back);
    func_ov123_020bd9b0();
    n                                   = (char *) func_ov123_020aa29c((unsigned char *) PLLT.s);
    data_ov123_020dfb34.MemSsl->pltt[0] = func_ov123_020c44b8(n, 0, 4);
    n                                   = (char *) func_ov123_020aa29c((unsigned char *) PLLT_PUSH.s);
    data_ov123_020dfb34.MemSsl->pltt[1] = func_ov123_020c44b8(n, 0, 4);
    SetBGPriority((volatile u16 *) 0x04001008, 3);
    SetBGPriority((volatile u16 *) 0x0400100A, 3);
    SetBGPriority((volatile u16 *) 0x04000008, 3);
    SetBGPriority((volatile u16 *) 0x0400000A, 2);
    SetBGPriority((volatile u16 *) 0x0400000C, 3);
    SetBGPriority((volatile u16 *) 0x0400000E, 2);
}
