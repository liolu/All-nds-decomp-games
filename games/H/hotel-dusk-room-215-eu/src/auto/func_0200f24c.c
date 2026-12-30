#include "m2c.h"

typedef struct {
    u8 unk_00[0x35];
    u8 ready;
} Display;

void func_02007998();
void func_0204e684();
void func_0204e954();
extern Display data_02100ee8;
extern u8 data_02102d5c[];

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

void func_0200f24c(void) {
    u16 enabled;

    func_0204e684(data_02102d5c, 0);
    func_0204e954(data_02102d5c);
    func_02007998(&data_02100ee8);
    enabled                      = DisableInterrupts();
    *(volatile u32 *) 0x04000540 = 1;
    RestoreInterrupts(enabled);
    data_02100ee8.ready = 1;
}
