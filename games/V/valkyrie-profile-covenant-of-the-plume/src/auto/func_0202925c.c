/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u32 captureLock;
    /* 0x04 */ u32 alarmLock;
    /* 0x08 */ u32 channelLock;
} SoundLocks;

extern SoundLocks data_020b1700;

int func_0202925c(void) {
    int i;
    u32 mask = 1;

    for (i = 0; i < 8; i++, mask <<= 1) {
        if ((data_020b1700.alarmLock & mask) == 0) {
            data_020b1700.alarmLock |= mask;
            return i;
        }
    }
    return -1;
}
