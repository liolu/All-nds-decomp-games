/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern s32 func_ov123_020caaf0(void *);
extern s32 func_ov123_020cab04(void *);
extern u8 *func_ov123_020cab18(void *, s32);
extern s16 func_ov123_020cab3c(u16);

void func_ov123_020caf70(u8 *arg0, void *arg1) {
    s32 i;
    u8 *temp_r0;

    temp_r0               = func_ov123_020cab18(arg1, 8);
    *(u16 *) (arg0 + 4)   = *(u16 *) (temp_r0 + 0);
    arg0[6]               = temp_r0[2];
    arg0[7]               = temp_r0[3];
    *(u16 *) (arg0 + 8)   = *(u16 *) (temp_r0 + 4);
    arg0[0xA]             = temp_r0[6];
    arg0[0xB]             = temp_r0[7];
    *(s32 *) (arg0 + 0xC) = func_ov123_020cab04(arg1);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (arg0 + 0x10))[i] = func_ov123_020cab3c((u16) func_ov123_020caaf0(arg1));
    }
    *(s32 *) (arg0 + 0x210) = func_ov123_020cab04(arg1);
    for (i = 0; i < 0x100; i++) {
        ((s16 *) (arg0 + 0x214))[i] = func_ov123_020cab3c((u16) func_ov123_020caaf0(arg1));
    }
}
