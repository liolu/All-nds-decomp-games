#include "m2c.h"

typedef struct {
    u8 unk_00[0x35];
    u8 ready;
} Display;

void func_020078ec();
void func_0204de9c();
void func_0204e16c();
extern Display data_020fdf08;
extern u8 data_020ffd7c[];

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

void func_0200edfc(void) {
    u16 enabled;

    func_0204de9c(data_020ffd7c, 0);
    func_0204e16c(data_020ffd7c);
    func_020078ec(&data_020fdf08);
    enabled                      = DisableInterrupts();
    *(volatile u32 *) 0x04000540 = 1;
    RestoreInterrupts(enabled);
    data_020fdf08.ready = 1;
}
