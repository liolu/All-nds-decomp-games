/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0x2260];
    s32 st;
    u8 pad2[0x68];
    u8 alarm[1];
} S;
extern S *data_ov123_020da660;
extern s32 func_02010560(void);
extern void func_02010574(s32);
extern void func_02010104(void *);
extern void func_02010210(void *, s32, s32, void *, s32);
extern void func_ov123_02063514(void);

void func_ov123_020635ac(s32 a) {
    s32 irq = func_02010560();
    if (data_ov123_020da660->st == 9 && a != 9) {
        func_02010104(data_ov123_020da660->alarm);
    }
    if (data_ov123_020da660->st != 0xB) {
        data_ov123_020da660->st = a;
    }
    if (a == 9) {
        func_02010210(data_ov123_020da660->alarm, 0x022F5341, 0, func_ov123_02063514, 0);
    }
    func_02010574(irq);
}
