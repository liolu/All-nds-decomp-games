/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    void (*callback)(s32);
    s32 enabled;
    s32 arg;
} DmaCallback;

s32 _Z24EnableSpecificInterruptsj();
extern DmaCallback data_021f9618[];

void func_020c0c70(s32 channel, void (*callback)(s32), s32 arg) {
    s32 bit = channel + 8;

    data_021f9618[channel].callback = callback;
    data_021f9618[channel].arg      = arg;
    data_021f9618[channel].enabled  = _Z24EnableSpecificInterruptsj(1 << bit) & (1 << bit);
}
