#include "m2c.h"

typedef struct {
    u8 unk_00[0x35];
    u8 ready;
} Display;

void func_02007904();
void func_0204da1c();
void func_0204dcec();
extern Display data_020fda08;
extern u8 data_020ff87c[];

static inline u16 DisableInterrupts(void) {
    u16 enabled                  = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 0;
    return enabled;
}

static inline u16 RestoreInterrupts(u16 enabled) {
    u16 previous                 = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
    return previous;
}

void func_0200eeac(void) {
    u16 enabled;

    func_0204da1c(data_020ff87c, 0);
    func_0204dcec(data_020ff87c);
    func_02007904(&data_020fda08);
    enabled                      = DisableInterrupts();
    *(volatile u32 *) 0x04000540 = 1;
    RestoreInterrupts(enabled);
    data_020fda08.ready = 1;
}
