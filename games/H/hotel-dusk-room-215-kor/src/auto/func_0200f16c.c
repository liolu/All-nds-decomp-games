#include "m2c.h"

typedef struct {
    u8 unk_00[0x35];
    u8 ready;
} Display;

void func_020078dc();
void func_0204e318();
void func_0204e5e8();
extern Display data_020fde48;
extern u8 data_020ffcc0[];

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

void func_0200f16c(void) {
    u16 enabled;

    func_0204e318(data_020ffcc0, 0);
    func_0204e5e8(data_020ffcc0);
    func_020078dc(&data_020fde48);
    enabled                      = DisableInterrupts();
    *(volatile u32 *) 0x04000540 = 1;
    RestoreInterrupts(enabled);
    data_020fde48.ready = 1;
}
