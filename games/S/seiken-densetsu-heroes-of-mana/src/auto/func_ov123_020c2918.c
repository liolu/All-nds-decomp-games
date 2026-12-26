/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct W {
    u8 pad[0x58];
    u32 seed;
    u16 a;
    u16 b;
} W;

extern W *data_ov123_020dfbc8;
extern void OS_GetMacAddress(u16 *);
extern void func_ov123_020c3374(s32);
extern s32 func_ov123_020c2874(s32);
extern void func_ov123_020c3354(s32);
static inline u32 vb(void) {
    return *(volatile u32 *) 0x27ffc3c;
}

s32 func_ov123_020c2918(void) {
    s32 r;
    u16 mac[3];
    OS_GetMacAddress(mac);
    data_ov123_020dfbc8->seed = vb() + mac[0] + mac[1] + mac[2];
    data_ov123_020dfbc8->seed = data_ov123_020dfbc8->seed * 0x10dcd + 0x3039;
    data_ov123_020dfbc8->a    = 0;
    data_ov123_020dfbc8->b    = 0x65;
    func_ov123_020c3374(3);
    r = func_ov123_020c2874(1);
    if (r == 0x18) {
        func_ov123_020c3354(0x18);
        func_ov123_020c3374(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    func_ov123_020c3354(r);
    func_ov123_020c3374(9);
    return 0;
}
