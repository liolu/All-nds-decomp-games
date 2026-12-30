/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void OS_SetIrqFunction(u32, int);
u32 OS_EnableIrqMask(u32);
extern void Event_CreditsVBlankScroll(void);
typedef struct {
    u8 pad0[0x34];
    s32 f34;
    u8 pad1[0x400];
    s32 f438;
} A;
typedef struct {
    u8 pad[0x4f8];
    u16 cnt;
} C;
typedef struct {
    C *p;
    s32 f4;
} B2;
extern A data_ov119_020f2258;
extern B2 data_ov119_020f2f68[];
void Event_Cmd4C_StartCredits(void) {
    A *a    = &data_ov119_020f2258;
    B2 *b   = data_ov119_020f2f68;
    s32 v   = a->f34 | 0x10000;
    b->f4   = 0;
    a->f34  = v;
    a->f438 = 0;
    OS_SetIrqFunction(1, (int) Event_CreditsVBlankScroll);
    OS_EnableIrqMask(1);
    b->p->cnt++;
}
