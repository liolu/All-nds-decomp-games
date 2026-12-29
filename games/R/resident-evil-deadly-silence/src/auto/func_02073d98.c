/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 held;
    u16 pressed;
    u16 previous;
    u8 unk_06[3];
    u8 folded;
} Pad;

void func_02073b40(void);
void func_02073d44(Pad *);
extern Pad data_0213ad30;

static inline u32 DetectFold(void) {
    return (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15;
}

static inline u16 ReadKeys(void) {
    return ((*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
}

static inline u16 ReadPad(s32 folded) {
    u16 keys;

    if (folded) {
        return 0;
    }
    keys = ReadKeys();
    if ((keys & 0x30) == 0x30) {
        keys ^= 0x30;
    }
    if ((keys & 0xC0) == 0xC0) {
        keys ^= 0xC0;
    }
    return keys;
}

static inline void Update(Pad *pad, u8 folded, u16 keys) {
    pad->folded   = folded;
    pad->previous = pad->held;
    pad->held     = keys;
    pad->pressed  = keys & ~pad->previous;
}

void func_02073d98(void) {
    u32 folded = DetectFold();
    Update(&data_0213ad30, folded, ReadPad(folded));
    func_02073d44(&data_0213ad30);
    func_02073b40();
}
