/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006644(void *alarm);
u64 func_020064c8(void);
void func_020067ec(void *alarm, u64 start, u64 period, void (*handler)(void *), void *arg);
void func_02075f48(void *arg);

typedef struct {
    u8 pad_00[0xB8];
    u8 alarm[0x2C];
    u32 rate;
} Stream;

static inline u32 MicroSecondsToTicks(u64 us) {
    return (u32) (((u64) 0x82EA * us) / 64 / 1000);
}

void func_02075b40(Stream *self) {
    func_02006644(self->alarm);
    {
        s64 start = func_020064c8() + 5;
        func_020067ec(self->alarm, start, MicroSecondsToTicks((0xF4240000000ULL / self->rate)), func_02075f48, NULL);
    }
}
